/*
 * XREFs of ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU__WIL__WNF_USER_SUBSCRIPTION@@P6AXPEAU1@@Z$1?UnsubscribeWilWnf@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@U__WIL__WNF_STATE_NAME@@PEAX@Z @ 0x180006B50
 * Callers:
 *     ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x180006A5C (-SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANG.c)
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x18000E0BC (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     __security_check_cookie @ 0x18000EFB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 *     ?close_reset@?$resource_policy@PEAU__WIL__WNF_USER_SUBSCRIPTION@@P6AXPEAU1@@Z$1?UnsubscribeWilWnf@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@SAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x180021650 (-close_reset@-$resource_policy@PEAU__WIL__WNF_USER_SUBSCRIPTION@@P6AXPEAU1@@Z$1-UnsubscribeWilWn.c)
 */

void __fastcall wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  FARPROC ProcAddress; // rax
  FARPROC v6; // rax
  unsigned int v7; // esi
  __int64 v8; // rbx
  HMODULE v9; // rax
  HMODULE NtDllModuleHandle; // rax
  unsigned int v11; // [rsp+50h] [rbp-48h] BYREF
  int v12; // [rsp+54h] [rbp-44h] BYREF
  __int64 v13; // [rsp+58h] [rbp-40h] BYREF

  v13 = a2;
  if ( !*a1 )
  {
    ProcAddress = (FARPROC)g_wil_details_pfnNtQueryWnfStateData;
    v11 = 0;
    v12 = 0;
    if ( g_wil_details_pfnNtQueryWnfStateData
      || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(NtDllModuleHandle, "NtQueryWnfStateData"),
          (g_wil_details_pfnNtQueryWnfStateData = (int (*)(const struct __WIL__WNF_STATE_NAME *, const struct __WIL__WNF_TYPE_ID *, const void *, unsigned int *, void *, unsigned int *))ProcAddress) != 0LL) )
    {
      ((void (__fastcall *)(__int64 *, _QWORD, _QWORD, unsigned int *, _QWORD, int *))ProcAddress)(
        &v13,
        0LL,
        0LL,
        &v11,
        0LL,
        &v12);
    }
    if ( *a1 )
      wil::details::resource_policy<__WIL__WNF_USER_SUBSCRIPTION *,void (*)(__WIL__WNF_USER_SUBSCRIPTION *),&void wil::details::UnsubscribeWilWnf(__WIL__WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,__WIL__WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>::close_reset();
    v6 = (FARPROC)g_wil_details_pfnRtlSubscribeWnfStateChangeNotification;
    v7 = v11;
    v8 = v13;
    *a1 = 0LL;
    if ( v6
      || (v9 = wil_details_GetNtDllModuleHandle(),
          v6 = GetProcAddress(v9, "RtlSubscribeWnfStateChangeNotification"),
          (g_wil_details_pfnRtlSubscribeWnfStateChangeNotification = (int (__high *)(struct __WIL__WNF_USER_SUBSCRIPTION **, struct __WIL__WNF_STATE_NAME, unsigned int, int (__high *)(struct __WIL__WNF_STATE_NAME, unsigned int, struct __WIL__WNF_TYPE_ID *, void *, const void *, unsigned int), void *, struct __WIL__WNF_TYPE_ID *, unsigned int, unsigned int))v6) != 0LL) )
    {
      ((void (__fastcall *)(_QWORD *, __int64, _QWORD, __int64 (__fastcall *)(), __int64, _QWORD, _DWORD, _DWORD))v6)(
        a1,
        v8,
        v7,
        lambda_74900582371bb26b135d7f7a3ba0da76_::_lambda_invoker_cdecl_,
        a3,
        0LL,
        0,
        0);
    }
  }
}
