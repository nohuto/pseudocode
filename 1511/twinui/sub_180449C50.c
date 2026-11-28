/*
 * XREFs of sub_180449C50 @ 0x180449C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180449C50(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Provider.FileUpdateRequestedEventArgs", 0x35u, a2);
}
