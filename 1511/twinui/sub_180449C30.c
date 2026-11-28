/*
 * XREFs of sub_180449C30 @ 0x180449C30
 * Callers:
 *     sub_18016AAC0 @ 0x18016AAC0 (sub_18016AAC0.c)
 *     sub_18016AAD0 @ 0x18016AAD0 (sub_18016AAD0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180449C30(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Provider.FileUpdateRequest", 0x2Au, a2);
}
