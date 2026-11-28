/*
 * XREFs of _SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::_RadialControllerRemoveAppSetting_::_1_::dtor$1 @ 0x18023D556
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::_RadialControllerRemoveAppSetting_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(*(_QWORD *)(a2 + 64) + 240LL);
}
