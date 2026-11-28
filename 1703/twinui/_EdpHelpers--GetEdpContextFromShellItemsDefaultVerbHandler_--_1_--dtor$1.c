/*
 * XREFs of _EdpHelpers::GetEdpContextFromShellItemsDefaultVerbHandler_::_1_::dtor$1 @ 0x1801C81EB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EdpHelpers::GetEdpContextFromShellItemsDefaultVerbHandler_::_1_::dtor_1(
        __int64 a1,
        wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 17);
}
