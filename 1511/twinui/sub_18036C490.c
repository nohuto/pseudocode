/*
 * XREFs of sub_18036C490 @ 0x18036C490
 * Callers:
 *     sub_180375F30 @ 0x180375F30 (sub_180375F30.c)
 * Callees:
 *     sub_18036D5C4 @ 0x18036D5C4 (sub_18036D5C4.c)
 *     sub_18036D790 @ 0x18036D790 (sub_18036D790.c)
 *     sub_18036D940 @ 0x18036D940 (sub_18036D940.c)
 *     sub_180370058 @ 0x180370058 (sub_180370058.c)
 *     sub_180371F44 @ 0x180371F44 (sub_180371F44.c)
 */

__int64 __fastcall sub_18036C490(__int64 a1, unsigned int a2)
{
  int v4; // ebp
  __int64 v5; // r12
  unsigned int v6; // r14d
  __int64 v7; // rbx
  _DWORD *v8; // rbx
  __int64 v9; // r8
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a2 + *(_QWORD *)(a1 - 120)) & 1) != 0 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v5 = a1 - 176;
    v6 = 0;
    v11 = 0LL;
    v4 = sub_180370058(a1 - 176, a2, &v11);
    if ( v4 >= 0 )
    {
      v7 = v11;
      memset((void *)(*(_QWORD *)(a1 - 64) + *(unsigned int *)(v11 + 536)), 0, *(unsigned int *)(v11 + 540));
      sub_180371F44(v5, a2);
      v8 = (_DWORD *)(v7 + 568);
      do
      {
        *v8 &= 0xFFFC03E5;
        sub_18036D790(a1, a2, 0LL);
        sub_18036D940(a1, a2, v6++, 0LL);
        ++v8;
      }
      while ( v6 < 4 );
      sub_18036D5C4(v5, a2, v9);
    }
  }
  return (unsigned int)v4;
}
