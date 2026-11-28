/*
 * XREFs of ?reset@?$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@std@@QEAAXPEAVCBacklightController@@@Z @ 0x1800CBFA8
 * Callers:
 *     ?OnSingletonDeinit@CDisplayDataSingleton@@MEAAXXZ @ 0x1800C4F70 (-OnSingletonDeinit@CDisplayDataSingleton@@MEAAXXZ.c)
 *     ?_InitializeBacklightController@CDisplayDataSingleton@@AEAAJXZ @ 0x1800CA624 (-_InitializeBacklightController@CDisplayDataSingleton@@AEAAJXZ.c)
 * Callees:
 *     ?_Delete@?$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@std@@AEAAXXZ @ 0x1800C9C68 (-_Delete@-$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@.c)
 */

void __fastcall std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::reset(
        _QWORD **a1,
        _QWORD *a2)
{
  if ( a2 != *a1 )
  {
    std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::_Delete(a1);
    *a1 = a2;
  }
}
