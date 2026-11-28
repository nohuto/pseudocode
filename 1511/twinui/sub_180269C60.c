/*
 * XREFs of sub_180269C60 @ 0x180269C60
 * Callers:
 *     sub_18015EFF0 @ 0x18015EFF0 (sub_18015EFF0.c)
 *     sub_18015F000 @ 0x18015F000 (sub_18015F000.c)
 *     sub_18015F010 @ 0x18015F010 (sub_18015F010.c)
 *     sub_18015F020 @ 0x18015F020 (sub_18015F020.c)
 *     sub_18015F030 @ 0x18015F030 (sub_18015F030.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180269C60(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.ContactCallActivatedEventArgs", 0x41u, a2);
}
