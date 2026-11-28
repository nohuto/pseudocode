/*
 * XREFs of sub_18023F470 @ 0x18023F470
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_180246E6C @ 0x180246E6C (sub_180246E6C.c)
 *     sub_18025770C @ 0x18025770C (sub_18025770C.c)
 */

__int64 __fastcall sub_18023F470(__int64 a1, int a2, int a3, __int64 a4, int a5, int a6, __int64 a7, _QWORD *a8)
{
  _QWORD *v12; // rdi
  int v13; // ebx
  __int64 v14; // rcx

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659C60);
  v12 = a8;
  *a8 = 0LL;
  v13 = sub_180245F5C(a1 - 80, &a8);
  if ( v13 >= 0 && !(_BYTE)a8 )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 200), (RTL_SRWLOCK **)&a8);
    *(_BYTE *)(a1 + 304) = 1;
    sub_180133920((RTL_SRWLOCK **)&a8);
    v13 = sub_18025770C(a2, a3, a4, a5, a6, a7, (__int64)v12);
    if ( (qword_18075F640 & 0x10000) != 0 )
      sub_180246E6C(v14, &unk_18065A8B0, (unsigned int)v13, a4, a5, a6, *v12);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180658E50, v13);
  return (unsigned int)v13;
}
