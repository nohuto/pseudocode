/*
 * XREFs of sub_180269D00 @ 0x180269D00
 * Callers:
 *     sub_18015F180 @ 0x18015F180 (sub_18015F180.c)
 *     sub_18015F190 @ 0x18015F190 (sub_18015F190.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180269D00(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows::ApplicationModel::Contacts::Internal::CallActionControlItem",
           0x44u,
           a2);
}
