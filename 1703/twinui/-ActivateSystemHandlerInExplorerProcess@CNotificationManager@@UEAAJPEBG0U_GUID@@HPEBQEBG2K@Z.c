/*
 * XREFs of ?ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UEAAJPEBG0U_GUID@@HPEBQEBG2K@Z @ 0x1803696C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180120DE4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
  unsigned int v12; // edi
  NOTIFICATION_USER_INPUT_DATA *v13; // rbx
  __int64 v14; // rbp
  unsigned __int64 v15; // rax
  NOTIFICATION_USER_INPUT_DATA *v16; // rdi
  const wchar_t *const *v17; // rcx
  const wchar_t *v18; // rax
  HRESULT v19; // eax
  Microsoft::WRL::ComPtr<INotificationActivationCallback> customActivator; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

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
    v13 = 0LL;
    if ( dataCount )
    {
      v14 = dataCount;
      v15 = 16LL * dataCount;
      if ( !is_mul_ok(dataCount, 0x10uLL) )
        v15 = -1LL;
      v16 = (NOTIFICATION_USER_INPUT_DATA *)operator new[](v15, &std::nothrow);
      if ( !v16 )
      {
        v12 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x80u,
          "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
          -2147024882);
LABEL_14:
        operator delete(v13);
        goto LABEL_15;
      }
      operator delete(0LL);
      v13 = v16;
      v17 = dataValues;
      do
      {
        v16->Key = *(const wchar_t *const *)((char *)v17 + (char *)dataKeys - (char *)dataValues);
        ++v16;
        v18 = *v17++;
        v16[-1].Value = v18;
        --v14;
      }
      while ( v14 );
    }
    v19 = customActivator.ptr_->Activate(customActivator.ptr_, aumid, args, v13, dataCount);
    v12 = v19;
    if ( v19 >= 0 )
      v12 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x8Au,
        "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
        v19);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x79u,
    "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    Instance);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&customActivator);
  return v12;
}
