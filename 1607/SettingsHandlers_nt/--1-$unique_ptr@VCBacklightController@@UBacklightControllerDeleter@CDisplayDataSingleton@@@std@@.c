/*
 * XREFs of ??1?$unique_ptr@VCBacklightController@@UBacklightControllerDeleter@CDisplayDataSingleton@@@std@@QEAA@XZ @ 0x1800BA7A4
 * Callers:
 *     _CDisplayDataSingleton::_CDisplayDataSingleton_::_1_::dtor$5 @ 0x180016910 (_CDisplayDataSingleton--_CDisplayDataSingleton_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::~unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>(
        __int64 a1)
{
  return std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::_Delete(a1);
}
