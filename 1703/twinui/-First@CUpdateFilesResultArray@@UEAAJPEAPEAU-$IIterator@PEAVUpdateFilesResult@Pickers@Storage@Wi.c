/*
 * XREFs of ?First@CUpdateFilesResultArray@@UEAAJPEAPEAU?$IIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803A8480
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@AEAPEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@@12@AEAPEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803A5488 (--$Make@V-$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U-$IVectorView@PEAVUpd.c)
 */

__int64 __fastcall CUpdateFilesResultArray::First(
        CUpdateFilesResultArray *this,
        Windows::Foundation::Collections::IIterator<Windows::Storage::Pickers::UpdateFilesResult *> **ppIterator)
{
  CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> > *ptr; // rbx
  unsigned int v4; // edi
  Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *arg1; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> > > result; // [rsp+38h] [rbp+10h] BYREF

  if ( this == (CUpdateFilesResultArray *)32 )
    arg1 = 0LL;
  else
    arg1 = (Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *)&this[-1]._arrayCallbacks._parrayT;
  *ppIterator = 0LL;
  Microsoft::WRL::Details::Make<CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> * &>(
    &result,
    &arg1);
  ptr = result.ptr_;
  if ( result.ptr_ )
    v4 = result.ptr_->QueryInterface(result.ptr_, &GUID_081d7f8f_3ea9_50ee_a46b_2a74e2727fbc, (void **)ppIterator);
  else
    v4 = -2147024882;
  if ( ptr )
    ptr->Release(ptr);
  return v4;
}
