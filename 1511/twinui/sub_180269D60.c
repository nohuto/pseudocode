/*
 * XREFs of sub_180269D60 @ 0x180269D60
 * Callers:
 *     sub_18015F1F0 @ 0x18015F1F0 (sub_18015F1F0.c)
 *     sub_18015F200 @ 0x18015F200 (sub_18015F200.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180269D60(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows::ApplicationModel::Contacts::Internal::MessageActionControlItem",
           0x47u,
           a2);
}
