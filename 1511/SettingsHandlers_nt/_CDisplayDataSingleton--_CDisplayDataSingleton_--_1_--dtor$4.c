/*
 * XREFs of _CDisplayDataSingleton::_CDisplayDataSingleton_::_1_::dtor$4 @ 0x18000B3F2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayDataSingleton::_CDisplayDataSingleton_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return std::unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>::~unique_ptr<CBacklightController,CDisplayDataSingleton::BacklightControllerDeleter>(*(_QWORD *)(a2 + 80) + 360LL);
}
