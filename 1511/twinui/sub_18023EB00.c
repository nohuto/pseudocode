/*
 * XREFs of sub_18023EB00 @ 0x18023EB00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180245DF4 @ 0x180245DF4 (sub_180245DF4.c)
 *     sub_18024C1EC @ 0x18024C1EC (sub_18024C1EC.c)
 */

__int64 __fastcall sub_18023EB00(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_180245DF4(a1 - 120);
  if ( (int)result >= 0 )
    return sub_18024C1EC(*(_QWORD *)(a1 + 536), a2, a3, a4);
  return result;
}
