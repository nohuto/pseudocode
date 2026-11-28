/*
 * XREFs of ?get_HasCurrent@?$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@UEAAJPEAE@Z @ 0x1803AAF40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::get_HasCurrent(
        CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> > *this,
        bool *pfHasCurrent)
{
  __int64 result; // rax
  unsigned int cItems; // [rsp+30h] [rbp+8h] BYREF

  *pfHasCurrent = 0;
  result = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *, unsigned int *))this->_spVectorOrVectorView.ptr_->get_Size)(
             this->_spVectorOrVectorView.ptr_,
             &cItems);
  if ( (int)result >= 0 )
    *pfHasCurrent = this->_nIndex < cItems;
  return result;
}
