/*
 * XREFs of ?RefreshEnterpriseId@CApplicationViewBase@@UEAAJ_N@Z @ 0x180087FD0
 * Callers:
 *     ?ApplicationChanged@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800886B0 (-ApplicationChanged@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@.c)
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800889A0 (-RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_V.c)
 *     _lambda_9928eb333352994a41c4bfc26d3c15a3_::operator() @ 0x18008DAF0 (_lambda_9928eb333352994a41c4bfc26d3c15a3_--operator().c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?v_RefreshEnterpriseIdIfNeeded@CWin32ApplicationView@@EEAAJXZ @ 0x18009D7D0 (-v_RefreshEnterpriseIdIfNeeded@CWin32ApplicationView@@EEAAJXZ.c)
 *     ?v_RefreshEnterpriseIdIfNeeded@CWinRTApplicationView@@EEAAJXZ @ 0x18009F420 (-v_RefreshEnterpriseIdIfNeeded@CWinRTApplicationView@@EEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationViewBase::RefreshEnterpriseId(CApplicationViewBase *this, char a2)
{
  CWinRTApplicationView *v4; // rcx
  __int64 (__fastcall *v5)(CWinRTApplicationView *__hidden); // rax
  int refreshed; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 16, &SRWLock);
  v4 = (CApplicationViewBase *)((char *)this - 16);
  if ( a2 )
    *((_BYTE *)v4 + 40) = 1;
  v5 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden))(*(_QWORD *)v4 + 392LL);
  if ( v5 == CWinRTApplicationView::v_RefreshEnterpriseIdIfNeeded )
  {
    refreshed = CWinRTApplicationView::v_RefreshEnterpriseIdIfNeeded(v4);
  }
  else if ( v5 == CWin32ApplicationView::v_RefreshEnterpriseIdIfNeeded )
  {
    refreshed = CWin32ApplicationView::v_RefreshEnterpriseIdIfNeeded(v4);
  }
  else
  {
    refreshed = v5(v4);
  }
  v7 = refreshed;
  if ( refreshed < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x113,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewbase.cpp",
      (const char *)(unsigned int)refreshed,
      -2);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewbase.cpp",
      (const char *)v7,
      v9);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return v7;
}
