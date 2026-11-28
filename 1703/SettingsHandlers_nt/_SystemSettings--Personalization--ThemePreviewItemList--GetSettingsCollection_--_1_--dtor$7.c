/*
 * XREFs of _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$7 @ 0x18019316E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor_7(
        __int64 a1,
        __int64 a2)
{
  wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 120));
}
