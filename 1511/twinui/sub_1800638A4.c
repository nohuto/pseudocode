/*
 * XREFs of sub_1800638A4 @ 0x1800638A4
 * Callers:
 *     sub_1800FD828 @ 0x1800FD828 (sub_1800FD828.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_18002EF20 @ 0x18002EF20 (sub_18002EF20.c)
 *     sub_180045DE8 @ 0x180045DE8 (sub_180045DE8.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180115664 @ 0x180115664 (sub_180115664.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_1801411C8 @ 0x1801411C8 (sub_1801411C8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800638A4(
        __int64 a1,
        int a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        __int64 a8)
{
  _OWORD *v8; // rax
  __int64 v9; // rdx
  _OWORD *v11; // rcx
  __int64 v12; // r10
  __int128 v13; // xmm1
  _OWORD *v14; // rax
  __int128 v15; // xmm1
  int v16; // eax
  unsigned int v17; // ebx
  __int64 *(__fastcall *v19)(__int64, __int64 *); // rsi
  __int64 *v20; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *(_DWORD *)(a1 + 2416) = a2;
  v8 = (_OWORD *)(a1 + 48);
  v9 = 9LL;
  v11 = a3;
  v12 = 9LL;
  do
  {
    *v8 = *v11;
    v8[1] = v11[1];
    v8[2] = v11[2];
    v8[3] = v11[3];
    v8[4] = v11[4];
    v8[5] = v11[5];
    v8[6] = v11[6];
    v8 += 8;
    v13 = v11[7];
    v11 += 8;
    *(v8 - 1) = v13;
    --v12;
  }
  while ( v12 );
  *v8 = *v11;
  v8[1] = v11[1];
  v14 = (_OWORD *)(a1 + 1232);
  do
  {
    *v14 = *a3;
    v14[1] = a3[1];
    v14[2] = a3[2];
    v14[3] = a3[3];
    v14[4] = a3[4];
    v14[5] = a3[5];
    v14[6] = a3[6];
    v14 += 8;
    v15 = a3[7];
    a3 += 8;
    *(v14 - 1) = v15;
    --v9;
  }
  while ( v9 );
  *v14 = *a3;
  v14[1] = a3[1];
  sub_1800B55AC(a1 + 2456, a4);
  sub_1800B55AC(a1 + 2472, a5);
  sub_1801411C8(a1 + 2488, a7);
  if ( a8 )
  {
    v19 = *(__int64 *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)a8 + 88LL);
    if ( v19 == sub_18002EF20 )
      v20 = sub_18002EF20(a8, &a8);
    else
      v20 = v19(a8, &a8);
    sub_180045DE8((__int64 *)(a1 + 2496), v20);
    sub_180007844(&a8);
  }
  sub_180115B30(a1 + 2480);
  v16 = sub_180115664(a1 + 2480, &a6);
  v17 = v16;
  if ( v16 < 0 )
    sub_1800E45D0(retaddr, 160LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", (unsigned int)v16);
  return v17;
}
