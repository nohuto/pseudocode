/*
 * XREFs of sub_180465CE0 @ 0x180465CE0
 * Callers:
 *     sub_18016B5D0 @ 0x18016B5D0 (sub_18016B5D0.c)
 *     sub_18016B5E0 @ 0x18016B5E0 (sub_18016B5E0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180465CE0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.CachedFileUpdateManager", 0x2Fu, a2);
}
