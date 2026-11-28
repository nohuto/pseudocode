/*
 * XREFs of sub_1801DE0D4 @ 0x1801DE0D4
 * Callers:
 *     sub_1802748FC @ 0x1802748FC (sub_1802748FC.c)
 * Callees:
 *     sub_1801DE178 @ 0x1801DE178 (sub_1801DE178.c)
 */

__int64 __fastcall sub_1801DE0D4(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 result; // rax

  result = sub_1801DE178();
  if ( (int)result < 0 )
  {
    if ( *a2 == 56 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
    {
      *a3 = a1 + 176;
      return 0LL;
    }
    if ( *a2 == -70697434 && a2[1] == 1263509834 && a2[2] == -1103908734 && a2[3] == 1387208921 )
    {
      *a3 = a1 + 184;
      return 0LL;
    }
    return 2147500034LL;
  }
  return result;
}
