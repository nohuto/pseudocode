/*
 * XREFs of _CopyAllHiddenData_::_1_::dtor$1_0 @ 0x1801C6C17
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CopyAllHiddenData_::_1_::dtor_1_0(
        __int64 a1,
        wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 16);
}
