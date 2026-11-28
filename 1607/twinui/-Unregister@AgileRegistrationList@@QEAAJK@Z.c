/*
 * XREFs of ?Unregister@AgileRegistrationList@@QEAAJK@Z @ 0x18011B254
 * Callers:
 *     ?UnregisterForApplicationViewChanges@CApplicationViewManager@@UEAAJK@Z @ 0x18005FFE0 (-UnregisterForApplicationViewChanges@CApplicationViewManager@@UEAAJK@Z.c)
 *     ?UnregisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJK@Z @ 0x18008C520 (-UnregisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJK@Z.c)
 *     ?Unregister@CApplicationManager@@UEAAJK@Z @ 0x1802929B0 (-Unregister@CApplicationManager@@UEAAJK@Z.c)
 *     ?v_UnregisterModeNotification@CImmersiveMode@@UEAAJK@Z @ 0x1802966E0 (-v_UnregisterModeNotification@CImmersiveMode@@UEAAJK@Z.c)
 *     ?v_UnregisterZBandNotification@CImmersiveMode@@UEAAJK@Z @ 0x180296700 (-v_UnregisterZBandNotification@CImmersiveMode@@UEAAJK@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1801927D8 (--1-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??4?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801927F8 (--4-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AgileRegistrationList::Unregister(AgileRegistrationList *this, unsigned int a2)
{
  _DWORD *v2; // r14
  unsigned __int64 j; // rbx
  bool v5; // zf
  _DWORD *i; // rdi
  __int64 v7; // rdi
  __int64 k; // rbx
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF
  PSRWLOCK SRWLock; // [rsp+88h] [rbp+20h] BYREF

  j = a2;
  try
  {
    v12 = 0LL;
    wil::srwlock::lock_exclusive((char *)this + 24, &SRWLock);
    for ( i = *(_DWORD **)this; ; i += 4 )
    {
      v5 = i == *((_DWORD **)this + 1);
      if ( i == *((_DWORD **)this + 1) )
        break;
      if ( *i == (_DWORD)j )
      {
        v5 = i == *((_DWORD **)this + 1);
        break;
      }
    }
    if ( v5 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2B,
        (__int64)"internal\\shell\\private\\inc\\agileregistrationlist.h",
        (const char *)0x80070057LL);
      goto LABEL_16;
    }
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::operator=(&v12, i + 2);
    v2 = (_DWORD *)*((_QWORD *)this + 1);
    for ( j = (unsigned __int64)(i + 4); (_DWORD *)j != v2; j += 16LL )
    {
LABEL_16:
      *i = *(_DWORD *)j;
      wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::operator=(i + 2, j + 8);
      i += 4;
    }
    v7 = *((_QWORD *)this + 1);
    for ( k = v7 - 16; k != v7; k += 16LL )
      wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(k + 8);
    *((_QWORD *)this + 1) -= 16LL;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(&v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x31,
                           (unsigned int)"internal\\shell\\private\\inc\\agileregistrationlist.h",
                           v9);
  }
  return result;
}
