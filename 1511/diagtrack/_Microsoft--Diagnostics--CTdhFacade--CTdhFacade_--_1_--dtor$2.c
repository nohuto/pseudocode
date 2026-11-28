/*
 * XREFs of _Microsoft::Diagnostics::CTdhFacade::CTdhFacade_::_1_::dtor$2 @ 0x180097442
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::CTdhFacade::CTdhFacade_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((HMODULE *)(*(_QWORD *)(a2 + 80) + 64LL));
}
