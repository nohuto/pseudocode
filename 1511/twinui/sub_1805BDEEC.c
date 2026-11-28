/*
 * XREFs of sub_1805BDEEC @ 0x1805BDEEC
 * Callers:
 *     sub_1805BFCE0 @ 0x1805BFCE0 (sub_1805BFCE0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1805C11C4 @ 0x1805C11C4 (sub_1805C11C4.c)
 *     sub_1805C1208 @ 0x1805C1208 (sub_1805C1208.c)
 *     sub_1805C8884 @ 0x1805C8884 (sub_1805C8884.c)
 */

__int64 __fastcall sub_1805BDEEC(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v5; // r11
  int v6; // r9d
  __int64 result; // rax
  int v8; // ecx
  __int64 v9; // rax
  int v10; // r8d
  int v11; // r9d
  int v12; // r11d
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  int v14; // [rsp+48h] [rbp-20h] BYREF
  int v15; // [rsp+50h] [rbp-18h]

  sub_1805C11C4(*(_QWORD *)a1, &v14, a3);
  v13 = **(_QWORD **)(a1 + 8);
  v6 = v13;
  HIDWORD(v13) -= v5[136];
  if ( !**(_BYTE **)(a1 + 16) && (int)v13 >= v15 && (int)v13 < v15 + v5[47] )
    v6 = v15 - 1;
  result = *(_QWORD *)(a1 + 24);
  if ( *(_BYTE *)result )
  {
    if ( v6 >= v15 )
    {
      v8 = v5[28];
      result = (unsigned int)(v8 + v15);
      if ( v6 < (int)result )
        v6 = v15 - v8;
    }
  }
  if ( v6 >= v14 && v6 < v15 )
  {
    v9 = sub_1805C1208(v5, &v14, a3);
    v10 = **(_DWORD **)(a1 + 40);
    LODWORD(v13) = v11 - *(_DWORD *)(v9 + 4);
    result = sub_1805C8884(a3, (unsigned int)&v13, v10, v12 + 108);
    **(_DWORD **)(a1 + 32) = result;
  }
  return result;
}
