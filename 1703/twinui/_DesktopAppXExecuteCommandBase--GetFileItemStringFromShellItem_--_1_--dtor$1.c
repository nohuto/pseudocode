/*
 * XREFs of _DesktopAppXExecuteCommandBase::GetFileItemStringFromShellItem_::_1_::dtor$1 @ 0x1801BBA7D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DesktopAppXExecuteCommandBase::GetFileItemStringFromShellItem_::_1_::dtor_1(
        __int64 a1,
        wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 5);
}
