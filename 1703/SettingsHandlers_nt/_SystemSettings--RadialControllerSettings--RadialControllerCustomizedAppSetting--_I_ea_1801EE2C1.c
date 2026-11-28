/*
 * XREFs of _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::_Initialize_::_1_::dtor$8 @ 0x1801EE2C1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::_Initialize_::_1_::dtor_8(
        __int64 a1,
        __int64 a2)
{
  wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 128));
}
