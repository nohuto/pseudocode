/*
 * XREFs of _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$3 @ 0x18019313E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 104));
}
