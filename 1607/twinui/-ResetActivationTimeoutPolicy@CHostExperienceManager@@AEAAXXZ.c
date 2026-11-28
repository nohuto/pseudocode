/*
 * XREFs of ?ResetActivationTimeoutPolicy@CHostExperienceManager@@AEAAXXZ @ 0x1800DB074
 * Callers:
 *     ?OnMessage@CHostExperienceManager@@UEAAJI_K_J@Z @ 0x1800DB000 (-OnMessage@CHostExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800D818C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetActivationTimeoutPolicy@ViewWrapperBase@@UEAAJW4ActivationTimeoutPolicy@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011D710 (-SetActivationTimeoutPolicy@ViewWrapperBase@@UEAAJW4ActivationTimeoutPolicy@ViewManagerInterop@D.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CHostExperienceManager::ResetActivationTimeoutPolicy(_TP_TIMER **this)
{
  _TP_TIMER *v2; // rcx
  __int64 (__fastcall *v3)(_TP_TIMER *, _QWORD); // rax
  int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    this + 12,
    0LL);
  v2 = this[17];
  if ( v2 )
  {
    v3 = *(__int64 (__fastcall **)(_TP_TIMER *, _QWORD))(*(_QWORD *)v2 + 104LL);
    if ( (char *)v3 == (char *)ViewWrapperBase::SetActivationTimeoutPolicy )
      v4 = ViewWrapperBase::SetActivationTimeoutPolicy(v2, 0LL);
    else
      v4 = v3(v2, 0LL);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x112,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        (const char *)(unsigned int)v4,
        v5);
  }
}
