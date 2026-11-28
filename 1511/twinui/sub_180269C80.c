/*
 * XREFs of sub_180269C80 @ 0x180269C80
 * Callers:
 *     sub_18015F040 @ 0x18015F040 (sub_18015F040.c)
 *     sub_18015F050 @ 0x18015F050 (sub_18015F050.c)
 *     sub_18015F060 @ 0x18015F060 (sub_18015F060.c)
 *     sub_18015F070 @ 0x18015F070 (sub_18015F070.c)
 *     sub_18015F080 @ 0x18015F080 (sub_18015F080.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180269C80(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Activation.ContactMapActivatedEventArgs", 0x40u, a2);
}
