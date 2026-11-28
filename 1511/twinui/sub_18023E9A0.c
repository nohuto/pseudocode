/*
 * XREFs of sub_18023E9A0 @ 0x18023E9A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802441B0 @ 0x1802441B0 (sub_1802441B0.c)
 *     sub_180245DF4 @ 0x180245DF4 (sub_180245DF4.c)
 *     sub_18024BCC4 @ 0x18024BCC4 (sub_18024BCC4.c)
 */

__int64 __fastcall sub_18023E9A0(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v10; // r9

  result = sub_180245DF4(a1 - 120);
  if ( (int)result >= 0 )
  {
    LOBYTE(v10) = a4 != 0;
    result = sub_18024BCC4(*(_QWORD *)(a1 + 536), a2, a3, v10, a5);
    if ( (int)result >= 0 && !a4 )
      return sub_1802441B0(a1, a2, a3);
  }
  return result;
}
