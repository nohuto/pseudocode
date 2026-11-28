/*
 * XREFs of ?First@CUpdateFilesResultArray@@UEAAJPEAPEAU?$IIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180372A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUpdateFilesResultArray::First(
        CUpdateFilesResultArray *this,
        Windows::Foundation::Collections::IIterator<Windows::Storage::Pickers::UpdateFilesResult *> **ppIterator)
{
  return VectorView_First<Windows::Storage::Pickers::UpdateFilesResult *>(
           (Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *> *)(-(__int64)(this != (CUpdateFilesResultArray *)32) & (unsigned __int64)&this[-1]._arrayCallbacks._parrayT),
           ppIterator);
}
