/*
 * XREFs of sub_180249250 @ 0x180249250
 * Callers:
 *     sub_18015E4D0 @ 0x18015E4D0 (sub_18015E4D0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180249250(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVectorView`1<Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest>",
           0x73u,
           a2);
}
