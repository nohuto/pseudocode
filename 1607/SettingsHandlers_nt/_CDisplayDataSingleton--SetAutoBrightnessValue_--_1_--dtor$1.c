/*
 * XREFs of _CDisplayDataSingleton::SetAutoBrightnessValue_::_1_::dtor$1 @ 0x1800C297B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayDataSingleton::SetAutoBrightnessValue_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::details::out_param_t<wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>>::~out_param_t<wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>>(a2 + 64);
}
