/*
 * XREFs of sub_18042A9C8 @ 0x18042A9C8
 * Callers:
 *     sub_180249310 @ 0x180249310 (sub_180249310.c)
 *     sub_18025FB70 @ 0x18025FB70 (sub_18025FB70.c)
 *     sub_180419C80 @ 0x180419C80 (sub_180419C80.c)
 *     sub_180419E90 @ 0x180419E90 (sub_180419E90.c)
 *     sub_180419F40 @ 0x180419F40 (sub_180419F40.c)
 *     sub_180419FF0 @ 0x180419FF0 (sub_180419FF0.c)
 *     sub_18041A0A0 @ 0x18041A0A0 (sub_18041A0A0.c)
 *     sub_18042A920 @ 0x18042A920 (sub_18042A920.c)
 *     sub_18047CEB0 @ 0x18047CEB0 (sub_18047CEB0.c)
 * Callees:
 *     sub_18041D950 @ 0x18041D950 (sub_18041D950.c)
 */

__int64 __fastcall sub_18042A9C8(volatile signed __int64 **a1)
{
  volatile signed __int64 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18041D950(v1);
  }
  return result;
}
