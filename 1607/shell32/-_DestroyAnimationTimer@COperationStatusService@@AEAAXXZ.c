/*
 * XREFs of ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x180161AD0
 * Callers:
 *     ?_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180160DD4 (-_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x180344974 (--1COperationStatusService@@EEAA@XZ.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18018FC00 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z @ 0x180344474 (--$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusService::_DestroyAnimationTimer(COperationStatusService *this)
{
  char *v1; // rbx
  DirectUI::SimpleTimer *v2; // rcx

  v1 = (char *)this + 328;
  v2 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 41);
  if ( v2 )
  {
    DirectUI::SimpleTimer::Stop(v2);
    CopyTileAnimationUtils::SafeDelete<DirectUI::SimpleTimer>(v1);
  }
}
