/*
 * XREFs of _SystemSettings::Personalization::ThemeSave::_ThemeSave_::_1_::dtor$1 @ 0x180191BD2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::ThemeSave::_ThemeSave_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(*(_QWORD *)(a2 + 64) + 248LL));
}
