/*
 * XREFs of sub_18036D570 @ 0x18036D570
 * Callers:
 *     <none>
 * Callees:
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036D570(__int64 a1, __int64 a2, int a3)
{
  int v4; // edx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v4 = sub_180370058(a1 - 176, a2, &v6);
  if ( v4 >= 0 )
  {
    if ( a3 )
      *(_DWORD *)(v6 + 552) |= 0x40000000u;
    else
      *(_DWORD *)(v6 + 552) &= ~0x40000000u;
  }
  return (unsigned int)v4;
}
