/*
 * XREFs of sub_180269C40 @ 0x180269C40
 * Callers:
 *     sub_18015EFD0 @ 0x18015EFD0 (sub_18015EFD0.c)
 *     sub_18015EFE0 @ 0x18015EFE0 (sub_18015EFE0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180269C40(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem",
           0x4Au,
           a2);
}
