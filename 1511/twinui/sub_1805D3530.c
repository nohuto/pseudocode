/*
 * XREFs of sub_1805D3530 @ 0x1805D3530
 * Callers:
 *     sub_18015AC30 @ 0x18015AC30 (sub_18015AC30.c)
 *     sub_18015BB50 @ 0x18015BB50 (sub_18015BB50.c)
 *     sub_18015BCA0 @ 0x18015BCA0 (sub_18015BCA0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1805D3530(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(&pszDefault, 0, a2);
}
