/*
 * XREFs of _Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor$7 @ 0x1803DFD9E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor_7(
        __int64 a1,
        __int64 a2)
{
  wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>((void **)(a2 + 136));
}
