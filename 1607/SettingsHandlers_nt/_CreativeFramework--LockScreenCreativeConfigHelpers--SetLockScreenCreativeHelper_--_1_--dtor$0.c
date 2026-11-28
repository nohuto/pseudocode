/*
 * XREFs of _CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenCreativeHelper_::_1_::dtor$0 @ 0x1801930B7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenCreativeHelper_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(a2 + 96);
}
