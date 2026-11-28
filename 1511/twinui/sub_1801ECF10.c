/*
 * XREFs of sub_1801ECF10 @ 0x1801ECF10
 * Callers:
 *     sub_18015AEE0 @ 0x18015AEE0 (sub_18015AEE0.c)
 *     sub_18015AEF0 @ 0x18015AEF0 (sub_18015AEF0.c)
 *     sub_18015AF00 @ 0x18015AF00 (sub_18015AF00.c)
 *     sub_18015AF10 @ 0x18015AF10 (sub_18015AF10.c)
 *     sub_18015AF20 @ 0x18015AF20 (sub_18015AF20.c)
 *     sub_18015AF30 @ 0x18015AF30 (sub_18015AF30.c)
 *     sub_18015AF40 @ 0x18015AF40 (sub_18015AF40.c)
 *     sub_18015AF50 @ 0x18015AF50 (sub_18015AF50.c)
 *     sub_18015AF60 @ 0x18015AF60 (sub_18015AF60.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801ECF10(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.ProtocolActivatedEventArgs", 0x3Eu, a2);
}
