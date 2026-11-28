/*
 * XREFs of sub_180249270 @ 0x180249270
 * Callers:
 *     sub_18015E4E0 @ 0x18015E4E0 (sub_18015E4E0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180249270(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVector`1<Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest>",
           0x6Fu,
           a2);
}
