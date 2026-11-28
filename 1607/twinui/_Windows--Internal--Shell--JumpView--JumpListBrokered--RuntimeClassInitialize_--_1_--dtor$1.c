/*
 * XREFs of _Windows::Internal::Shell::JumpView::JumpListBrokered::RuntimeClassInitialize_::_1_::dtor$1 @ 0x1801F4097
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::RuntimeClassInitialize_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(a2 + 144);
}
