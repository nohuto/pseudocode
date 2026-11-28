/*
 * XREFs of sub_180269D80 @ 0x180269D80
 * Callers:
 *     sub_18015F210 @ 0x18015F210 (sub_18015F210.c)
 *     sub_18015F220 @ 0x18015F220 (sub_18015F220.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180269D80(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows::ApplicationModel::Contacts::Internal::PostActionControlItem",
           0x44u,
           a2);
}
