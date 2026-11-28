/*
 * XREFs of _CDisplayDataSingleton::SetAutoBrightnessValue_::_1_::dtor$1 @ 0x1800C63EB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CDisplayDataSingleton::SetAutoBrightnessValue_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::hlocal_deleter>>::~out_param_t<wistd::unique_ptr<_GUID,wil::hlocal_deleter>>((void ***)(a2 + 64));
}
