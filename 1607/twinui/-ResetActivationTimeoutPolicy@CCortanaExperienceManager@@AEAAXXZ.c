/*
 * XREFs of ?ResetActivationTimeoutPolicy@CCortanaExperienceManager@@AEAAXXZ @ 0x1800F70DC
 * Callers:
 *     ?OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z @ 0x1800F6EF0 (-OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800D818C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetActivationTimeoutPolicy@ViewWrapperBase@@UEAAJW4ActivationTimeoutPolicy@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011D710 (-SetActivationTimeoutPolicy@ViewWrapperBase@@UEAAJW4ActivationTimeoutPolicy@ViewManagerInterop@D.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCortanaExperienceManager::ResetActivationTimeoutPolicy(CCortanaExperienceManager *this)
{
  _TP_TIMER **v2; // rcx
  __int64 v3; // rcx
  __int64 (__fastcall *v4)(__int64, _QWORD); // rax
  int v5; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_TP_TIMER **)((char *)this + 904);
  if ( *v2 )
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      v2,
      0LL);
  v3 = *((_QWORD *)this + 60);
  if ( v3 )
  {
    v4 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 104LL);
    if ( v4 == ViewWrapperBase::SetActivationTimeoutPolicy )
      v5 = ViewWrapperBase::SetActivationTimeoutPolicy(v3, 0LL);
    else
      v5 = v4(v3, 0LL);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5EF,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v5,
        v6);
  }
}
