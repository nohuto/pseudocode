/*
 * XREFs of ?GetRuntimeClassName@?$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18048F090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IIterator`1<Windows.Storage.Pickers.UpdateFilesResult>",
           0x55u,
           a2);
}
