/*
 * XREFs of _Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor$11 @ 0x1802D9BCA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor_11(
        __int64 a1,
        wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *a2)
{
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 11);
}
