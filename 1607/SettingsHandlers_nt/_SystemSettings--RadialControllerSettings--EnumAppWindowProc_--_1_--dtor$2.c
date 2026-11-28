/*
 * XREFs of _SystemSettings::RadialControllerSettings::EnumAppWindowProc_::_1_::dtor$2 @ 0x18027B5EB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::EnumAppWindowProc_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(a2 + 80);
}
