/*
 * XREFs of _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::_Initialize_::_1_::dtor$9 @ 0x1801EE2CD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::_Initialize_::_1_::dtor_9(
        __int64 a1,
        __int64 a2)
{
  wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 128));
}
