/*
 * XREFs of _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::_Initialize_::_1_::dtor$4 @ 0x18023FD05
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::_Initialize_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  return wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(a2 + 144);
}
