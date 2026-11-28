/*
 * XREFs of ?ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UEAAJPEBG0U_GUID@@HPEBQEBG2K@Z @ 0x18033BC80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800EDCC0 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18015F980 (--1-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBKV-$ComPtr@UIApplicationFrame@@@WRL@Microso.c)
 *     ?GetCallingProcessId@CallerIdentity@@YAJPEAK@Z @ 0x18048EF8C (-GetCallingProcessId@CallerIdentity@@YAJPEAK@Z.c)
 */

__int64 __fastcall CNotificationManager::ActivateSystemHandlerInExplorerProcess(
        CNotificationManager *this,
        const wchar_t *aumid,
        const wchar_t *args,
        _GUID *customActivatorId,
        int takeFocus,
        const wchar_t *const *dataKeys,
        const wchar_t *const *dataValues,
        unsigned int dataCount)
{
  int Instance; // eax
  unsigned int v12; // esi
  HRESULT CallingProcessId; // eax
  unsigned int v14; // ebx
  signed int LastError; // eax
  bool v16; // sf
  const NOTIFICATION_USER_INPUT_DATA *v17; // rbx
  __int64 v18; // rsi
  unsigned __int64 v19; // rax
  const NOTIFICATION_USER_INPUT_DATA *v20; // r14
  char v21; // al
  const wchar_t *const *v22; // rcx
  NOTIFICATION_USER_INPUT_DATA *v23; // r9
  const wchar_t *v24; // rax
  HRESULT v25; // eax
  const NOTIFICATION_USER_INPUT_DATA *callingPid; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<INotificationActivationCallback> customActivator; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]

  customActivator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&customActivator);
  Instance = CoCreateInstance(
               customActivatorId,
               0LL,
               1u,
               &GUID_53e31837_6600_4a81_9395_75cffe746f94,
               (LPVOID *)&customActivator.ptr_);
  v12 = Instance;
  if ( Instance >= 0 )
  {
    v17 = 0LL;
    callingPid = 0LL;
    if ( dataCount )
    {
      v18 = dataCount;
      v19 = 16LL * dataCount;
      if ( !is_mul_ok(dataCount, 0x10uLL) )
        v19 = -1LL;
      v20 = (const NOTIFICATION_USER_INPUT_DATA *)operator new[](v19, &std::nothrow);
      if ( v20 )
      {
        operator delete(0LL);
        v17 = v20;
        v21 = 0;
        callingPid = v20;
      }
      else
      {
        v21 = 1;
      }
      if ( v21 )
      {
        v14 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xA7u,
          "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
          -2147024882);
LABEL_24:
        std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>>::~_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>>((std::_Tree_comp<0,std::_Tmap_traits<std::string,std::string,std::less<std::string >,std::allocator<std::pair<std::string const ,std::string > >,0> > *)&callingPid);
        goto LABEL_25;
      }
      v22 = dataValues;
      v23 = (NOTIFICATION_USER_INPUT_DATA *)v17;
      do
      {
        v23->Key = *(const wchar_t *const *)((char *)v22 + (char *)dataKeys - (char *)dataValues);
        ++v23;
        v24 = *v22++;
        v23[-1].Value = v24;
        --v18;
      }
      while ( v18 );
    }
    v25 = customActivator.ptr_->Activate(customActivator.ptr_, aumid, args, v17, dataCount);
    v14 = v25;
    if ( v25 >= 0 )
      v14 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xB1u,
        "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
        v25);
    goto LABEL_24;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    0x92u,
    "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    Instance);
  if ( !takeFocus )
  {
LABEL_10:
    v14 = v12;
    goto LABEL_25;
  }
  CallingProcessId = CallerIdentity::GetCallingProcessId((unsigned int *)&callingPid);
  v14 = CallingProcessId;
  if ( CallingProcessId >= 0 )
  {
    if ( !AllowSetForegroundWindow((DWORD)callingPid) )
    {
      LastError = GetLastError();
      v16 = LastError < 0;
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
        v16 = LastError < 0;
      }
      if ( v16 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x9Bu,
          "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
          LastError);
    }
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x98u,
    "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    CallingProcessId);
LABEL_25:
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&customActivator);
  return v14;
}
