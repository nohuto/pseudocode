/*
 * XREFs of _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$4 @ 0x180290BB1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)(a2 + 152));
}
