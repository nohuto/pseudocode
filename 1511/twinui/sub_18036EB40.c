/*
 * XREFs of sub_18036EB40 @ 0x18036EB40
 * Callers:
 *     sub_18036E1B0 @ 0x18036E1B0 (sub_18036E1B0.c)
 *     sub_18036F030 @ 0x18036F030 (sub_18036F030.c)
 *     sub_180370740 @ 0x180370740 (sub_180370740.c)
 *     sub_180372DB0 @ 0x180372DB0 (sub_180372DB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18036EB40(__int64 a1, char a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( (a2 & 0x40) != 0 )
    return (unsigned int)(4 * *(_DWORD *)(a1 + 200) * *(_DWORD *)(a1 + 204));
  return result;
}
