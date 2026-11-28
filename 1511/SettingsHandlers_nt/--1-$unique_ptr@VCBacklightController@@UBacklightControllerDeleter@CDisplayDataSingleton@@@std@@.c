/*
 * XREFs of ??1?$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@std@@QEAA@XZ @ 0x1800BC828
 * Callers:
 *     _CDisplayDataSingleton::_CDisplayDataSingleton_::_1_::dtor$4 @ 0x18000B3F2 (_CDisplayDataSingleton--_CDisplayDataSingleton_--_1_--dtor$4.c)
 *     _CDisplayDataSingleton::_InitializeBacklightController_::_1_::dtor$0 @ 0x1800CA77F (_CDisplayDataSingleton--_InitializeBacklightController_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::~unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>(
        __int64 a1)
{
  return std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::_Delete(a1);
}
