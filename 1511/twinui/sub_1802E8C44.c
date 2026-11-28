/*
 * XREFs of sub_1802E8C44 @ 0x1802E8C44
 * Callers:
 *     sub_1802E8990 @ 0x1802E8990 (sub_1802E8990.c)
 *     sub_18038BE88 @ 0x18038BE88 (sub_18038BE88.c)
 *     sub_180551BB0 @ 0x180551BB0 (sub_180551BB0.c)
 *     sub_18057DF70 @ 0x18057DF70 (sub_18057DF70.c)
 * Callees:
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 */

__int64 __fastcall sub_1802E8C44(__int64 *a1, const IID *a2, LPVOID *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147500037LL;
  if ( *a1 )
    return sub_1800B79AC(a1, a2, a3, 1);
  return result;
}
