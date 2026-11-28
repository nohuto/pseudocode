/*
 * XREFs of sub_180433180 @ 0x180433180
 * Callers:
 *     sub_180169B60 @ 0x180169B60 (sub_180169B60.c)
 *     sub_180169B70 @ 0x180169B70 (sub_180169B70.c)
 *     sub_180169B80 @ 0x180169B80 (sub_180169B80.c)
 *     sub_180169B90 @ 0x180169B90 (sub_180169B90.c)
 *     sub_180169BA0 @ 0x180169BA0 (sub_180169BA0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180433180(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Activation.CachedFileUpdaterActivatedEventArgs",
           0x47u,
           a2);
}
