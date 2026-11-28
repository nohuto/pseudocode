/*
 * XREFs of sub_1800B5324 @ 0x1800B5324
 * Callers:
 *     sub_1800B4DD0 @ 0x1800B4DD0 (sub_1800B4DD0.c)
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 */

__int64 __fastcall sub_1800B5324(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 40) = a5;
  result = sub_1800C58B0(a1 + 64, a2, -1LL);
  if ( (int)result >= 0 )
  {
    result = sub_1800C58B0(a1 + 112, a4, -1LL);
    if ( (int)result >= 0 )
    {
      if ( a3 )
        return sub_1800C58B0(a1 + 88, a3, -1LL);
    }
  }
  return result;
}
