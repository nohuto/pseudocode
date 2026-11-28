/*
 * XREFs of sub_1805C2480 @ 0x1805C2480
 * Callers:
 *     sub_180171480 @ 0x180171480 (sub_180171480.c)
 * Callees:
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 *     sub_1805C9A40 @ 0x1805C9A40 (sub_1805C9A40.c)
 */

__int64 __fastcall sub_1805C2480(__int64 a1, __int64 a2, int a3, _BYTE *a4)
{
  int v6; // ebx
  int v7; // eax
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF
  int v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = a3;
  v11 = a2;
  v9[0] = 0LL;
  if ( *(_BYTE *)(a1 + 28) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v7 = sub_1805BFAB8((_QWORD *)(a1 + 64), (__int64)&v11, v9);
    v10 = 0LL;
    v6 = v7;
    if ( v7 >= 0 )
    {
      v6 = sub_1802EE768(a1 + 40, (__int64)&v12, &v10);
      if ( v6 >= 0 )
        *a4 = sub_1805C9A40(v9[0], v10, a1 + 96, a1 + 108);
    }
  }
  return (unsigned int)v6;
}
