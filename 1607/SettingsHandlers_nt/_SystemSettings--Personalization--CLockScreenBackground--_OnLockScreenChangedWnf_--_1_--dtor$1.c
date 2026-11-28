/*
 * XREFs of _SystemSettings::Personalization::CLockScreenBackground::_OnLockScreenChangedWnf_::_1_::dtor$1 @ 0x18018F634
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::_OnLockScreenChangedWnf_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wistd::unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>::~unique_ptr<_NGC_USER_ID_KEY_INFO,wil::hlocal_deleter>(a2 + 56);
}
