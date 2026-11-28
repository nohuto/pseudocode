/*
 * XREFs of _CopyAllHiddenData_::_1_::dtor$3 @ 0x1801C6A4C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CopyAllHiddenData_::_1_::dtor_3(
        __int64 a1,
        wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 8);
}
