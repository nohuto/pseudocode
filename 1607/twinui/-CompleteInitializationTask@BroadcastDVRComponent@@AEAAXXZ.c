/*
 * XREFs of ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1800945DC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_5e3513c216c4aa17901f526f5b36627d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18018C4B0 (-Run@-$CTaskWrapper@V_lambda_5e3513c216c4aa17901f526f5b36627d_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x18006A694 (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ @ 0x180091658 (-IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x180091CCC (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x180093F44 (-RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180094078 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetKGLRefreshedCallback@IsGameManager@@UEAAXP6AXPEAX@Z0@Z @ 0x180154190 (-SetKGLRefreshedCallback@IsGameManager@@UEAAXP6AXPEAX@Z0@Z.c)
 *     ?SetGameDvrEnabledProperty@IsGameManager@@UEAAJ_N@Z @ 0x180155440 (-SetGameDvrEnabledProperty@IsGameManager@@UEAAJ_N@Z.c)
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x180155580 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 *     ?CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z @ 0x1801A096C (-CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x1801A310C (-IsWindowsServer@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BroadcastDVRComponent::CompleteInitializationTask(struct IIsGameManager **this)
{
  BroadcastDVRComponent *v2; // rcx
  int v3; // eax
  IsGameManager **v4; // rdi
  int IsGameManager; // eax
  IsGameManager *v6; // rcx
  void (__fastcall *v7)(IsGameManager *__hidden, void (*)(void *), void *); // rax
  void (*v8)(void); // rax
  __int64 v9; // rdx
  IsGameManager *v10; // rcx
  __int64 (__fastcall *v11)(IsGameManager *__hidden, bool); // rax
  int v12; // eax
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 368) && !IsWindowsServer() && BroadcastDVRComponent::IsMRPInstalled(v2) )
  {
    v3 = GameDVR_OutputDebug::Initialize();
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCD,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v3,
        v13);
    v4 = this + 29;
    IsGameManager = CreateIsGameManager(this + 29);
    if ( IsGameManager < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCF,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)IsGameManager,
        v13);
    BroadcastDVRComponent::RegisterNotifications(this);
    BroadcastDVRComponent::RegisterHotkeys((BroadcastDVRComponent *)this, 0, 1);
    v6 = *v4;
    if ( *v4 )
    {
      v7 = *(void (__fastcall **)(IsGameManager *__hidden, void (*)(void *), void *))(*(_QWORD *)v6 + 72LL);
      if ( v7 == IsGameManager::SetKGLRefreshedCallback )
        IsGameManager::SetKGLRefreshedCallback(v6, (void (*)(void *))BroadcastDVRComponent::KGLRefreshedCallback, this);
      else
        v7(v6, (void (*)(void *))BroadcastDVRComponent::KGLRefreshedCallback, this);
      v8 = *(void (**)(void))(*(_QWORD *)*v4 + 40LL);
      if ( (char *)v8 == (char *)IsGameManager::ReloadKnownGameList )
        IsGameManager::ReloadKnownGameList(*v4);
      else
        v8();
    }
    BroadcastDVRComponent::IsGameDVREnabled((BroadcastDVRComponent *)this);
    v10 = *v4;
    if ( *v4 )
    {
      LOBYTE(v9) = *((_BYTE *)this + 380);
      v11 = *(__int64 (__fastcall **)(IsGameManager *__hidden, bool))(*(_QWORD *)v10 + 64LL);
      if ( v11 == IsGameManager::SetGameDvrEnabledProperty )
        v12 = IsGameManager::SetGameDvrEnabledProperty(v10, v9);
      else
        v12 = v11(v10, v9);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xE6,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v12,
          v13);
    }
    *((_BYTE *)this + 368) = 1;
  }
}
