/*
 * XREFs of sub_1805C2070 @ 0x1805C2070
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 *     sub_1805C2250 @ 0x1805C2250 (sub_1805C2250.c)
 */

__int64 __fastcall sub_1805C2070(__int64 a1, __int64 a2, char a3)
{
  int v5; // esi
  __int64 v6; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  v9 = a2;
  v5 = sub_1805BFAB8((_QWORD *)(a1 + 64), (__int64)&v9, &v8);
  if ( v5 >= 0 )
  {
    v6 = v8;
    if ( *(_BYTE *)(v8 + 125) != a3 )
    {
      *(_BYTE *)(v8 + 125) = a3;
      *(_BYTE *)(v6 + 72) = 1;
      *(_BYTE *)(a1 + 28) = 1;
      sub_1805C2250(a1);
    }
  }
  return (unsigned int)v5;
}
