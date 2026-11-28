/*
 * XREFs of ?GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x180073110
 * Callers:
 *     ??$DoWorkForEachMonitor@V_lambda_5d6c75c4fc6dd390f64f3eb064d11cf6_@@@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1V_lambda_5d6c75c4fc6dd390f64f3eb064d11cf6_@@@Z @ 0x18003364C (--$DoWorkForEachMonitor@V_lambda_5d6c75c4fc6dd390f64f3eb064d11cf6_@@@ShellPositionerManager@@AEA.c)
 *     _lambda_fb8fc2b2f6556f63e83f7ea7dd61b3c2_::operator() @ 0x18012E138 (_lambda_fb8fc2b2f6556f63e83f7ea7dd61b3c2_--operator().c)
 *     _lambda_12b5c5941acaa84c6e6a424e923486f9_::operator() @ 0x18012E284 (_lambda_12b5c5941acaa84c6e6a424e923486f9_--operator().c)
 *     ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x18016E5A4 (-_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_M.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetIdentity(CImmersiveMonitor *this, unsigned int *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax

  AcquireSRWLockShared(&SRWLock);
  v4 = 0;
  *a2 = 0;
  v5 = *((_QWORD *)this + 9);
  if ( v5 )
    *a2 = *(_DWORD *)(v5 + 8);
  else
    v4 = -2147023435;
  ReleaseSRWLockShared(&SRWLock);
  return v4;
}
