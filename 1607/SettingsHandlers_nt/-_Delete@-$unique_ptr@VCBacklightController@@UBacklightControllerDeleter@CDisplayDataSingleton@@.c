/*
 * XREFs of ?_Delete@?$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@std@@AEAAXXZ @ 0x1800C55A0
 * Callers:
 *     ??1CDisplayDataSingleton@@UEAA@XZ @ 0x1800167B4 (--1CDisplayDataSingleton@@UEAA@XZ.c)
 *     ??1?$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@std@@QEAA@XZ @ 0x1800BA7A4 (--1-$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@std@@.c)
 *     ?_InitializeBacklightController@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C5D40 (-_InitializeBacklightController@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?reset@?$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@std@@QEAAXPEAVCBacklightController@@@Z @ 0x1800C78B0 (-reset@-$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@s.c)
 * Callees:
 *     ?Shutdown@CBacklightController@@QEAAXXZ @ 0x1800C3CAC (-Shutdown@CBacklightController@@QEAAXXZ.c)
 */

void __fastcall std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::_Delete(
        CBacklightController **a1)
{
  CBacklightController *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CBacklightController::Shutdown(*a1);
    operator delete(v1);
  }
}
