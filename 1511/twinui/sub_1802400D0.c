/*
 * XREFs of sub_1802400D0 @ 0x1802400D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180245DF4 @ 0x180245DF4 (sub_180245DF4.c)
 *     sub_18024CAA8 @ 0x18024CAA8 (sub_18024CAA8.c)
 */

__int64 __fastcall sub_1802400D0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax

  *a3 = 0;
  result = sub_180245DF4(a1 - 120);
  if ( (int)result >= 0 )
    return sub_18024CAA8(*(_QWORD *)(a1 + 536), a2, a3);
  return result;
}
