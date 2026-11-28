/*
 * XREFs of sub_180274B80 @ 0x180274B80
 * Callers:
 *     sub_18015FE50 @ 0x18015FE50 (sub_18015FE50.c)
 *     sub_18015FE60 @ 0x18015FE60 (sub_18015FE60.c)
 *     sub_18015FE70 @ 0x18015FE70 (sub_18015FE70.c)
 *     sub_18015FE80 @ 0x18015FE80 (sub_18015FE80.c)
 *     sub_18015FE90 @ 0x18015FE90 (sub_18015FE90.c)
 *     sub_18015FEA0 @ 0x18015FEA0 (sub_18015FEA0.c)
 *     sub_18015FEB0 @ 0x18015FEB0 (sub_18015FEB0.c)
 *     sub_18015FEC0 @ 0x18015FEC0 (sub_18015FEC0.c)
 *     sub_18015FED0 @ 0x18015FED0 (sub_18015FED0.c)
 *     sub_18015FEE0 @ 0x18015FEE0 (sub_18015FEE0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180274B80(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.LaunchActivatedEventArgs", 0x3Cu, a2);
}
