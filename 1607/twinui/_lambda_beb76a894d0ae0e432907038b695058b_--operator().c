/*
 * XREFs of _lambda_beb76a894d0ae0e432907038b695058b_::operator() @ 0x18029AD20
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_beb76a894d0ae0e432907038b695058b_@@@details@wil@@QEAA@XZ @ 0x18029A778 (--1-$ScopeExitFn@V_lambda_beb76a894d0ae0e432907038b695058b_@@@details@wil@@QEAA@XZ.c)
 *     ?DragComplete@CAppViewManager@@UEAAJU_GUID@@UtagPOINT@@@Z @ 0x18029B970 (-DragComplete@CAppViewManager@@UEAAJU_GUID@@UtagPOINT@@@Z.c)
 * Callees:
 *     ??0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180166894 (--0CAutoSRWExclusiveLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1801668B8 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_ObliterateOperation@CAppViewManager@@AEAAJAEBU_GUID@@@Z @ 0x1802A1864 (-_ObliterateOperation@CAppViewManager@@AEAAJAEBU_GUID@@@Z.c)
 *     ?_TransferAllWindowsToNextGlomWorker@CAppViewManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUIImmersiveApplication@@W4ApplicationDisappearReason@@@Z @ 0x1802A2EC8 (-_TransferAllWindowsToNextGlomWorker@CAppViewManager@@AEAAJPEAUIImmersiveApplicationInternal@@PE.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_beb76a894d0ae0e432907038b695058b_::operator()(_QWORD **a1)
{
  RTL_SRWLOCK *v2; // [rsp+40h] [rbp+8h] BYREF

  if ( (int)CAppViewManager::_ObliterateOperation((CAppViewManager *)*a1, (const struct _GUID *)a1[1]) < 0 )
  {
    if ( *a1[2] )
    {
      CAutoSRWExclusiveLock::CAutoSRWExclusiveLock(
        (CAutoSRWExclusiveLock *)&v2,
        CApplicationManagerUtility::g_pIAMGlobals);
      CAppViewManager::_TransferAllWindowsToNextGlomWorker(*a1, *a1[2], 0LL, 4294967293LL, -2LL);
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*a1)[14] + 168LL))((*a1)[14], *a1[2]);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v2);
    }
  }
}
