/*
 * XREFs of _Windows::Internal::Shell::JumpView::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem_::_1_::dtor$5 @ 0x1802DA7B4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateShellLinkFromArgumentsJumpListItem_::_1_::dtor_5(
        __int64 a1,
        wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 18);
}
