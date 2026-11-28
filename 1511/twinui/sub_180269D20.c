/*
 * XREFs of sub_180269D20 @ 0x180269D20
 * Callers:
 *     sub_18015F1A0 @ 0x18015F1A0 (sub_18015F1A0.c)
 *     sub_18015F1B0 @ 0x18015F1B0 (sub_18015F1B0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180269D20(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows::ApplicationModel::Contacts::Internal::EmailActionControlItem",
           0x45u,
           a2);
}
