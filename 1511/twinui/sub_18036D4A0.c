/*
 * XREFs of sub_18036D4A0 @ 0x18036D4A0
 * Callers:
 *     sub_180376330 @ 0x180376330 (sub_180376330.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_180370604 @ 0x180370604 (sub_180370604.c)
 */

__int64 __fastcall sub_18036D4A0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v5; // rsi
  unsigned int v6; // ebp
  int v8; // edx
  __int64 v9; // r14
  __int64 v10; // rbx
  unsigned int v11; // eax
  __int64 v12; // rbp
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF

  v14[0] = 0LL;
  v5 = a3;
  v6 = a2;
  if ( a3 < 4 )
  {
    v9 = a1 - 176;
    v8 = sub_180370058(a1 - 176, a2, v14);
    if ( v8 >= 0 )
    {
      v10 = *(_QWORD *)(a1 - 64);
      v11 = sub_180370604(v9, v6, (unsigned int)v5);
      v12 = v14[0];
      v8 = sub_18004C07C((_WORD *)(v10 + v11 + *(unsigned int *)(v14[0] + 536LL)), 64LL, a4);
      if ( v8 >= 0 )
        *(_DWORD *)(v12 + 4 * v5 + 568) |= 0x20000u;
      ++*(_DWORD *)(*(_QWORD *)(a1 - 64) + 4LL);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}
