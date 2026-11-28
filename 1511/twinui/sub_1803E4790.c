/*
 * XREFs of sub_1803E4790 @ 0x1803E4790
 * Callers:
 *     sub_1800CC410 @ 0x1800CC410 (sub_1800CC410.c)
 *     sub_1803E1380 @ 0x1803E1380 (sub_1803E1380.c)
 *     sub_1803E3F68 @ 0x1803E3F68 (sub_1803E3F68.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1803E464C @ 0x1803E464C (sub_1803E464C.c)
 */

unsigned __int64 __fastcall sub_1803E4790(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rdi
  _QWORD *v10; // rcx
  __int64 v11; // rsi
  _QWORD *v12; // rcx

  v4 = a1[1];
  if ( a2 >= v4 || *a1 > a2 )
  {
    if ( v4 == a1[2] )
      result = sub_1803E464C(a1);
    v11 = a1[1];
    if ( v11 )
    {
      v12 = (_QWORD *)a1[1];
      *(_QWORD *)v11 = *(_QWORD *)a2;
      sub_180007414(v12);
      *(_DWORD *)(v11 + 8) = *(_DWORD *)(a2 + 8);
      result = *(_QWORD *)(a2 + 16);
      *(_QWORD *)(v11 + 16) = result;
    }
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)((__int64)(a2 - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
    v6 = (__int64)(a2 - *a1) / 24;
    if ( v4 == a1[2] )
      result = sub_1803E464C(a1);
    v7 = *a1;
    v8 = 3 * v6;
    v9 = a1[1];
    if ( v9 )
    {
      v10 = (_QWORD *)a1[1];
      *(_QWORD *)v9 = *(_QWORD *)(v7 + 8 * v8);
      sub_180007414(v10);
      *(_DWORD *)(v9 + 8) = *(_DWORD *)(v7 + 8 * v8 + 8);
      result = *(_QWORD *)(v7 + 8 * v8 + 16);
      *(_QWORD *)(v9 + 16) = result;
    }
  }
  a1[1] += 24LL;
  return result;
}
