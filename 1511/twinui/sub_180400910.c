/*
 * XREFs of sub_180400910 @ 0x180400910
 * Callers:
 *     sub_18040045C @ 0x18040045C (sub_18040045C.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1803FEFB8 @ 0x1803FEFB8 (sub_1803FEFB8.c)
 */

__int64 __fastcall sub_180400910(__int64 a1, _OWORD *a2, int a3, __int64 a4)
{
  __int64 v4; // r10
  _OWORD *v5; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  int v8; // eax
  unsigned int v9; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v4 = 3LL;
  v5 = (_OWORD *)(a1 + 240);
  do
  {
    *v5 = *a2;
    v5[1] = a2[1];
    v5[2] = a2[2];
    v5[3] = a2[3];
    v5[4] = a2[4];
    v5[5] = a2[5];
    v5[6] = a2[6];
    v5 += 8;
    v6 = a2[7];
    a2 += 8;
    *(v5 - 1) = v6;
    --v4;
  }
  while ( v4 );
  *v5 = *a2;
  v5[1] = a2[1];
  v5[2] = a2[2];
  v5[3] = a2[3];
  v5[4] = a2[4];
  v5[5] = a2[5];
  v7 = a2[6];
  *(_DWORD *)(a1 + 736) = a3;
  v5[6] = v7;
  v8 = sub_1803FEFB8(a1, a4, (__int64)&unk_1806C7970);
  v9 = v8;
  if ( v8 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      111,
      (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopremoveanimationcoordinator.cpp",
      v8);
  return v9;
}
