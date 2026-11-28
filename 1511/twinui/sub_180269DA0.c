/*
 * XREFs of sub_180269DA0 @ 0x180269DA0
 * Callers:
 *     sub_18015F230 @ 0x18015F230 (sub_18015F230.c)
 *     sub_18015F240 @ 0x18015F240 (sub_18015F240.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180269DA0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem",
           0x49u,
           a2);
}
