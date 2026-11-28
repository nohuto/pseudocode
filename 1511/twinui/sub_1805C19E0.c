/*
 * XREFs of sub_1805C19E0 @ 0x1805C19E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 *     sub_1805C0910 @ 0x1805C0910 (sub_1805C0910.c)
 *     sub_1805C2680 @ 0x1805C2680 (sub_1805C2680.c)
 *     sub_1805C8EFC @ 0x1805C8EFC (sub_1805C8EFC.c)
 */

__int64 __fastcall sub_1805C19E0(__int64 a1, __int64 a2, bool *a3)
{
  int v5; // edx
  int v6; // eax
  __int64 v7; // r8
  __int128 v9; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v10[64]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v12; // [rsp+A8h] [rbp+28h] BYREF

  v12 = a2;
  *a3 = 0;
  v11 = 0LL;
  v5 = sub_1805BFAB8((_QWORD *)(a1 + 64), (__int64)&v12, &v11);
  if ( v5 >= 0 )
  {
    v6 = sub_1805C8EFC(v11, 1LL, &v12);
    LODWORD(v11) = -1;
    v5 = v6;
    if ( v6 >= 0 )
    {
      v5 = sub_1805C2680(a1, (unsigned int)v12, v7, &v11);
      if ( v5 >= 0 )
      {
        v9 = 0LL;
        v5 = sub_1805C0910(a1, v11, 2, (__int64)v10, (__int64)&v9, 0LL);
        if ( v5 >= 0 )
          *a3 = DWORD2(v9) == *(_DWORD *)(a1 + 196);
      }
    }
  }
  return (unsigned int)v5;
}
