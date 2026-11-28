/*
 * XREFs of _Windows::Internal::Shell::JumpView::JumpListBrokered::RuntimeClassInitialize_::_1_::dtor$3 @ 0x1801F40AF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::RuntimeClassInitialize_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>(a2 + 144);
}
