/*
 * XREFs of sub_180269D40 @ 0x180269D40
 * Callers:
 *     sub_18015F1C0 @ 0x18015F1C0 (sub_18015F1C0.c)
 *     sub_18015F1D0 @ 0x18015F1D0 (sub_18015F1D0.c)
 *     sub_18015F1E0 @ 0x18015F1E0 (sub_18015F1E0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180269D40(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows::ApplicationModel::Contacts::Internal::MapActionControlItem", 0x43u, a2);
}
