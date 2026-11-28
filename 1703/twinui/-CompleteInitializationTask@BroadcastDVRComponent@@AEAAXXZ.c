/*
 * XREFs of ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180064864
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e3513c216c4aa17901f526f5b36627d___::Run @ 0x1800B8E10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5e3513c216c4aa17901f526f5b36627d___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetKGLRefreshedCallback@IsGameManager@@UEAAXP6AXPEAX@Z0@Z @ 0x18004A0C0 (-SetKGLRefreshedCallback@IsGameManager@@UEAAXP6AXPEAX@Z0@Z.c)
 *     ?SetGameDvrEnabledProperty@IsGameManager@@UEAAJ_N@Z @ 0x18004B0A0 (-SetGameDvrEnabledProperty@IsGameManager@@UEAAJ_N@Z.c)
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x18004B330 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ @ 0x180061320 (-IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18006192C (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x180064280 (-RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x1800643AC (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x18007E45C (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     ?CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z @ 0x1800C8FD0 (-CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800C90F4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x1800CBCC4 (-IsWindowsServer@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall BroadcastDVRComponent::CompleteInitializationTask(BroadcastDVRComponent *this)
{
  BroadcastDVRComponent *v2; // rcx
  HRESULT v3; // eax
  char *EventW; // rax
  IsGameManager **p_spIsGameManager; // rdi
  HRESULT IsGameManager; // eax
  IsGameManager *v7; // rcx
  void (__fastcall *SetKGLRefreshedCallback)(IIsGameManager *, void (__fastcall *)(void *), void *); // rax
  void (*ReloadKnownGameList)(void); // rax
  _BOOL8 v10; // rdx
  IsGameManager *v11; // rcx
  __int64 (__fastcall *SetGameDvrEnabledProperty)(IsGameManager *, bool); // rax
  HRESULT v13; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  char v15; // [rsp+30h] [rbp+8h] BYREF

  if ( !this->_fComponentInitialized && !IsWindowsServer() && BroadcastDVRComponent::IsMRPInstalled(v2) )
  {
    v3 = GameDVR_OutputDebug::Initialize();
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xE5u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v3);
    EventW = (char *)CreateEventW(0LL, 1, 0, L"Local\\BcastdvrStartup73BD1D72-A850-47FF-82E1-8F30D2C38FFE");
    if ( &this->m_hProcessStartupEvent != (wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *)&v15 )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &this->m_hProcessStartupEvent,
        EventW);
      EventW = 0LL;
    }
    if ( (unsigned __int64)(EventW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(EventW);
    if ( !this->m_hProcessStartupEvent.m_ptr )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0xE9u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp");
    p_spIsGameManager = (IsGameManager **)&this->_spIsGameManager;
    IsGameManager = CreateIsGameManager(&this->_spIsGameManager.ptr_);
    if ( IsGameManager < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xEBu,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        IsGameManager);
    BroadcastDVRComponent::RegisterNotifications(this);
    BroadcastDVRComponent::RegisterHotkeys(this, 0, 1);
    v7 = *p_spIsGameManager;
    if ( *p_spIsGameManager )
    {
      SetKGLRefreshedCallback = v7->SetKGLRefreshedCallback;
      if ( (char *)SetKGLRefreshedCallback == (char *)IsGameManager::SetKGLRefreshedCallback )
        IsGameManager::SetKGLRefreshedCallback(v7, BroadcastDVRComponent::KGLRefreshedCallback, this);
      else
        SetKGLRefreshedCallback(v7, BroadcastDVRComponent::KGLRefreshedCallback, this);
      ReloadKnownGameList = (void (*)(void))(*p_spIsGameManager)->ReloadKnownGameList;
      if ( (char *)ReloadKnownGameList == (char *)IsGameManager::ReloadKnownGameList )
        IsGameManager::ReloadKnownGameList(*p_spIsGameManager);
      else
        ReloadKnownGameList();
    }
    BroadcastDVRComponent::IsGameDVREnabled(this);
    v11 = *p_spIsGameManager;
    if ( *p_spIsGameManager )
    {
      LOBYTE(v10) = this->_fGameDVREnabled;
      SetGameDvrEnabledProperty = (__int64 (__fastcall *)(IsGameManager *, bool))v11->SetGameDvrEnabledProperty;
      if ( SetGameDvrEnabledProperty == IsGameManager::SetGameDvrEnabledProperty )
        v13 = IsGameManager::SetGameDvrEnabledProperty(v11, v10);
      else
        v13 = SetGameDvrEnabledProperty(v11, v10);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x102u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v13);
    }
    this->_fComponentInitialized = 1;
  }
}
