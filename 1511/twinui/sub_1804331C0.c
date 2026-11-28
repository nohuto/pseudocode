/*
 * XREFs of sub_1804331C0 @ 0x1804331C0
 * Callers:
 *     sub_180169BD0 @ 0x180169BD0 (sub_180169BD0.c)
 *     sub_180169BE0 @ 0x180169BE0 (sub_180169BE0.c)
 *     sub_180169BF0 @ 0x180169BF0 (sub_180169BF0.c)
 *     sub_180169C00 @ 0x180169C00 (sub_180169C00.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804331C0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.ContactPickerActivatedEventArgs", 0x43u, a2);
}
