/*
 * XREFs of ?DisplaySettingsChange@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18028E890
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$AddOperation@V_lambda_8d0ab586cd065271f427bd7ab75519d7_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_8d0ab586cd065271f427bd7ab75519d7_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18028BAD0 (--$AddOperation@V_lambda_8d0ab586cd065271f427bd7ab75519d7_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rsi
  _RTL_CRITICAL_SECTION *v7; // rcx
  __int128 v9; // [rsp+28h] [rbp-30h] BYREF
  LPCRITICAL_SECTION v10; // [rsp+38h] [rbp-20h] BYREF
  int v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+60h] [rbp+8h] BYREF

  v6 = a1 - 168;
  if ( a1 == 168 )
    v7 = 0LL;
  else
    v7 = (_RTL_CRITICAL_SECTION *)(a1 + 160);
  v10 = v7;
  v11 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v7);
  if ( *(_DWORD *)(a1 + 572)
    && (a3 & 0x20) != 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v12) >= 0
    && !v12 )
  {
    *(_QWORD *)&v9 = v6;
    *((_QWORD *)&v9 + 1) = a2;
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    CDelayIAMOperations::AddOperation<_lambda_8d0ab586cd065271f427bd7ab75519d7_>(*(int **)(a1 + 552), &v9);
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  }
  CThreadUseDetector::~CThreadUseDetector(&v10);
  return 0LL;
}
