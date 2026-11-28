/*
 * XREFs of ?RevokeService@AgileProfferServiceImpl@@UEAAJK@Z @ 0x18041D450
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1801927D8 (--1-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??4?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801927F8 (--4-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Destroy@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAXPEAUServiceItem@AgileProfferServiceImpl@@0@Z @ 0x1802732B8 (-_Destroy@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AgileProfferServiceImpl::RevokeService(AgileProfferServiceImpl *this, int a2)
{
  bool v4; // zf
  __int64 i; // rdi
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 j; // rbx
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF
  PSRWLOCK SRWLock; // [rsp+78h] [rbp+20h] BYREF

  try
  {
    v12 = 0LL;
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 4, &SRWLock);
    for ( i = *((_QWORD *)this + 1); ; i += 32LL )
    {
      v4 = i == *((_QWORD *)this + 2);
      if ( i == *((_QWORD *)this + 2) )
        break;
      if ( *(_DWORD *)(i + 16) == a2 )
      {
        v4 = i == *((_QWORD *)this + 2);
        break;
      }
    }
    if ( v4 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2D,
        (__int64)"internal\\Shell\\inc\\AgileProfferServiceImpl.h",
        (const char *)0x80070057LL);
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::operator=(&v12, (__int64 *)(i + 24));
    v7 = *((_QWORD *)this + 2);
    for ( j = i + 32; j != v7; j += 32LL )
    {
      *(_OWORD *)i = *(_OWORD *)j;
      *(_DWORD *)(i + 16) = *(_DWORD *)(j + 16);
      wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::operator=((__int64 *)(i + 24), (__int64 *)(j + 24));
      i += 32LL;
    }
    std::vector<AgileProfferServiceImpl::ServiceItem>::_Destroy(v6, *((_QWORD *)this + 2) - 32LL, *((_QWORD *)this + 2));
    *((_QWORD *)this + 2) -= 32LL;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(&v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x33,
                           (__int64)"internal\\Shell\\inc\\AgileProfferServiceImpl.h",
                           v9);
  }
  return result;
}
