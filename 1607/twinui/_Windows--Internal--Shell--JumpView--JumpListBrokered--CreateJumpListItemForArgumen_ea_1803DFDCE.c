/*
 * XREFs of _Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor$11 @ 0x1803DFDCE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor_11(
        __int64 a1,
        __int64 a2)
{
  wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>((void **)(a2 + 120));
}
