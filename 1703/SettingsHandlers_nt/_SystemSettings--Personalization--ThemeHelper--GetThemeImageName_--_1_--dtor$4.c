/*
 * XREFs of _SystemSettings::Personalization::ThemeHelper::GetThemeImageName_::_1_::dtor$4 @ 0x18019F18A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::ThemeHelper::GetThemeImageName_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 88));
}
