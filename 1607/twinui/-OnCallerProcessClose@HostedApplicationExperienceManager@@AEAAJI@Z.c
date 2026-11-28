/*
 * XREFs of ?OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x180289504
 * Callers:
 *     ??R?$CLambdaHandler@V_lambda_dc20e0a0d94950eadd5ca8e07d75f362_@@@CCrashDetector@@UEAAXXZ @ 0x1802890E0 (--R-$CLambdaHandler@V_lambda_dc20e0a0d94950eadd5ca8e07d75f362_@@@CCrashDetector@@UEAAXXZ.c)
 * Callees:
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x180026D40 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1800292F8 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HostedApplicationExperienceManager::OnCallerProcessClose(RTL_SRWLOCK *this, int a2)
{
  __int64 *Ptr; // rbx
  RTL_SRWLOCK *v5; // r14
  __int64 *i; // rdi
  _QWORD *v7; // rax
  bool v8; // bp
  std::_Ref_count_base *v9; // rcx
  __int64 *v10; // rax
  std::_Ref_count_base *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rcx
  unsigned int v14; // edi
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v17; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+80h] [rbp+8h] BYREF
  __int64 v20; // [rsp+90h] [rbp+18h] BYREF

  wil::srwlock::lock_exclusive(this + 16, &SRWLock);
  Ptr = (__int64 *)this[18].Ptr;
  v5 = this + 17;
  for ( i = (__int64 *)this[17].Ptr; i != Ptr; i += 2 )
  {
    v7 = wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
           &v16,
           i);
    v8 = *(_DWORD *)*v7 == a2;
    v9 = (std::_Ref_count_base *)v7[1];
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    if ( v8 )
      break;
  }
  if ( i == this[18].Ptr )
  {
    v11 = 0LL;
  }
  else
  {
    v10 = wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
            &v16,
            i);
    v11 = (std::_Ref_count_base *)v10[1];
    v10[1] = 0LL;
    v12 = *v10;
    *v10 = 0LL;
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
      (__int64)v5,
      &v20,
      (__int64)i);
    if ( v12 )
    {
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      v13 = *(_QWORD *)(v12 + 40);
      if ( v13 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 120LL))(v13, 0LL);
      v14 = 0;
      goto LABEL_19;
    }
  }
  v14 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x197,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)0x80070490LL);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
LABEL_19:
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return v14;
}
