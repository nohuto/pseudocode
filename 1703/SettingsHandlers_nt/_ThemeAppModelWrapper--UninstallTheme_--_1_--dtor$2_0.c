/*
 * XREFs of _ThemeAppModelWrapper::UninstallTheme_::_1_::dtor$2_0 @ 0x18028FD2D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ThemeAppModelWrapper::UninstallTheme_::_1_::dtor_2_0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 32));
}
