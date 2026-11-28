/*
 * XREFs of sub_1805C1780 @ 0x1805C1780
 * Callers:
 *     sub_180171320 @ 0x180171320 (sub_180171320.c)
 *     sub_1805BE660 @ 0x1805BE660 (sub_1805BE660.c)
 *     sub_1805BE8D0 @ 0x1805BE8D0 (sub_1805BE8D0.c)
 *     sub_1805BEA80 @ 0x1805BEA80 (sub_1805BEA80.c)
 *     sub_1805BEE60 @ 0x1805BEE60 (sub_1805BEE60.c)
 *     sub_1805BF100 @ 0x1805BF100 (sub_1805BF100.c)
 * Callees:
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 *     sub_1805C90C8 @ 0x1805C90C8 (sub_1805C90C8.c)
 */

__int64 __fastcall sub_1805C1780(__int64 a1, __int64 a2, int a3, char a4, __int64 a5)
{
  __int64 v5; // rbx
  int v9; // edx
  int v10; // r8d
  __int64 v11; // rdi
  int v12; // ecx
  int v13; // eax
  int v14; // ecx
  __int64 v16; // [rsp+48h] [rbp+10h] BYREF

  v16 = a2;
  v5 = a5;
  a5 = 0LL;
  *(_OWORD *)v5 = 0LL;
  v9 = sub_1805BFAB8((_QWORD *)(a1 + 64), (__int64)&v16, &a5);
  if ( v9 >= 0 )
  {
    LOBYTE(v10) = a4;
    v11 = a5;
    v9 = sub_1805C90C8(a5, a3, v10, (int)a1 + 108, v5);
    if ( *(_DWORD *)(a1 + 24) == 1 )
    {
      v12 = *(_DWORD *)(v5 + 8);
      v13 = HIDWORD(*(_QWORD *)(v11 + 84)) - v12;
      v14 = v12 - *(_DWORD *)v5;
      *(_DWORD *)v5 = v13;
      *(_DWORD *)(v5 + 8) = v13 + v14;
    }
  }
  return (unsigned int)v9;
}
