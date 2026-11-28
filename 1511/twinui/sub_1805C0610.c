/*
 * XREFs of sub_1805C0610 @ 0x1805C0610
 * Callers:
 *     sub_180171140 @ 0x180171140 (sub_180171140.c)
 * Callees:
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 */

__int64 __fastcall sub_1805C0610(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v3; // ebx
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = 0;
  v6 = 0LL;
  if ( *(_BYTE *)(a1 + 28) )
    return 2147549183LL;
  result = sub_1805BFAB8((_QWORD *)(a1 + 64), (__int64)&v7, &v6);
  if ( (int)result >= 0 )
  {
    LOBYTE(v3) = *(_DWORD *)(v6 + 116) != -1;
    *a3 = *(_QWORD *)(v6 + 16) - v3;
  }
  return result;
}
