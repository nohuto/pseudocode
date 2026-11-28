/*
 * XREFs of ?Register@AgileRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18011B144
 * Callers:
 *     ?Register@CApplicationManager@@UEAAJPEAUIImmersiveApplicationNotification@@PEAK@Z @ 0x18007D480 (-Register@CApplicationManager@@UEAAJPEAUIImmersiveApplicationNotification@@PEAK@Z.c)
 *     ?RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x18008A2A0 (-RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListe.c)
 *     ?RegisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x18008D930 (-RegisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicat.c)
 *     ?Register@CImmersiveMode@@UEAAJPEAUIActiveZBandNotification@@PEAK@Z @ 0x1800B80D0 (-Register@CImmersiveMode@@UEAAJPEAUIActiveZBandNotification@@PEAK@Z.c)
 *     ?Register@CImmersiveMode@@UEAAJPEAUIImmersiveSystemModeNotification@@PEAK@Z @ 0x1800B80F0 (-Register@CImmersiveMode@@UEAAJPEAUIImmersiveSystemModeNotification@@PEAK@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@IEAAX_K@Z @ 0x180177700 (-_Reserve@-$vector@UItem@AgileRegistrationList@@V-$allocator@UItem@AgileRegistrationList@@@std@@.c)
 *     ??$com_agile_query@AEAPEAUIUnknown@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIUnknown@@W4AgileReferenceOptions@@@Z @ 0x18018B6FC (--$com_agile_query@AEAPEAUIUnknown@@@wil@@YA-AV-$com_ptr_t@UIAgileReference@@Uerr_exception_poli.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AgileRegistrationList::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  const char *v8; // r9
  int Ptr; // edx
  int *v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 result; // rax
  signed __int64 v14; // rdi
  unsigned __int64 v15; // rdi
  _QWORD *v16; // rcx
  __int64 v17; // rax
  int v18; // [rsp+28h] [rbp-30h] BYREF
  __int64 v19; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  RTL_SRWLOCK *v21; // [rsp+78h] [rbp+20h] BYREF

  try
  {
    *a3 = 0;
    v18 = 1;
    v19 = 0LL;
    v5 = (__int64 *)wil::com_agile_query<IUnknown * &>((IAgileReference **)&v21);
    v6 = *v5;
    *v5 = 0LL;
    v7 = v19;
    v19 = v6;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( v21 )
      (*((void (__fastcall **)(RTL_SRWLOCK *))v21->Ptr + 2))(v21);
    AcquireSRWLockExclusive(this + 3);
    v21 = this + 3;
    Ptr = (int)this[4].Ptr;
    v18 = Ptr;
    v10 = (int *)this[1].Ptr;
    if ( &v18 >= v10 || this->Ptr > &v18 )
    {
      if ( v10 == this[2].Ptr )
      {
        std::vector<AgileRegistrationList::Item>::_Reserve(this);
        Ptr = v18;
      }
      v11 = this[1].Ptr;
      if ( v11 )
      {
        *(_DWORD *)v11 = Ptr;
        v12 = v19;
        v19 = 0LL;
        v11[1] = v12;
      }
    }
    else
    {
      v14 = (char *)&v18 - (char *)this->Ptr;
      if ( v10 == this[2].Ptr )
        std::vector<AgileRegistrationList::Item>::_Reserve(this);
      v15 = (unsigned __int64)this->Ptr + (v14 & 0xFFFFFFFFFFFFFFF0uLL);
      v16 = this[1].Ptr;
      if ( v16 )
      {
        *(_DWORD *)v16 = *(_DWORD *)v15;
        v17 = *(_QWORD *)(v15 + 8);
        *(_QWORD *)(v15 + 8) = 0LL;
        v16[1] = v17;
      }
    }
    this[1].Ptr = (char *)this[1].Ptr + 16;
    *a3 = LODWORD(this[4].Ptr)++;
    if ( this != (RTL_SRWLOCK *)-24LL )
      ReleaseSRWLockExclusive(this + 3);
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v21) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x1E,
                     (unsigned int)"internal\\shell\\private\\inc\\agileregistrationlist.h",
                     v8);
    return (unsigned int)v21;
  }
  return result;
}
