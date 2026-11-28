/*
 * XREFs of ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ @ 0x1802A8CBC
 * Callers:
 *     ??1COperationStatusService@@EEAA@XZ @ 0x18029F50C (--1COperationStatusService@@EEAA@XZ.c)
 *     ?_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802AB344 (-_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z @ 0x18029E58C (--$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1802A6468 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall COperationStatusService::_DestroyAnimationTimer(COperationStatusService *this)
{
  DirectUI::SimpleTimer **v1; // rbx
  DirectUI::SimpleTimer *v2; // rcx
  unsigned int v3; // edx

  v1 = (DirectUI::SimpleTimer **)((char *)this + 328);
  v2 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 41);
  if ( v2 )
  {
    DirectUI::SimpleTimer::Stop(v2);
    CopyTileAnimationUtils::SafeDelete<DirectUI::SimpleTimer>(v1, v3);
  }
}
