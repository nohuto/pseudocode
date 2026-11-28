/*
 * XREFs of sub_18036DC80 @ 0x18036DC80
 * Callers:
 *     sub_18036DD10 @ 0x18036DD10 (sub_18036DD10.c)
 *     sub_180376970 @ 0x180376970 (sub_180376970.c)
 *     sub_1803769F0 @ 0x1803769F0 (sub_1803769F0.c)
 * Callees:
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 */

__int64 __fastcall sub_18036DC80(__int64 a1, __int64 a2, const void *a3, unsigned int a4)
{
  int v7; // ebx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v9[0] = 0LL;
  v7 = sub_180370058(a1, a2, v9);
  if ( v7 >= 0 )
  {
    if ( *(_DWORD *)(v9[0] + 540LL) != a4 )
      v7 = -2147024809;
    if ( v7 >= 0 )
    {
      memcpy((void *)(*(_QWORD *)(a1 + 112) + *(unsigned int *)(v9[0] + 536LL)), a3, a4);
      ++*(_DWORD *)(*(_QWORD *)(a1 + 112) + 4LL);
    }
  }
  return (unsigned int)v7;
}
