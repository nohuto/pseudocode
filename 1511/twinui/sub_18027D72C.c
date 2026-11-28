/*
 * XREFs of sub_18027D72C @ 0x18027D72C
 * Callers:
 *     sub_18027C650 @ 0x18027C650 (sub_18027C650.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012D090 @ 0x18012D090 (sub_18012D090.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027B71C @ 0x18027B71C (sub_18027B71C.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18027D72C(__int64 a1, __int64 a2, __int128 *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdi
  int v12; // eax
  int v13; // edx
  RTL_SRWLOCK *v14; // [rsp+20h] [rbp-60h] BYREF
  RTL_SRWLOCK *v15; // [rsp+28h] [rbp-58h] BYREF
  __int64 v16; // [rsp+30h] [rbp-50h]
  __int64 v17; // [rsp+38h] [rbp-48h]
  __int128 v18; // [rsp+40h] [rbp-40h] BYREF
  __int128 v19; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+60h] [rbp-20h] BYREF
  __int128 v21; // [rsp+68h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+38h]
  int v23; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v24; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v25; // [rsp+D8h] [rbp+58h] BYREF

  v17 = -2LL;
  sub_1800D4648((RTL_SRWLOCK *)(a1 + 96), &v14);
  v18 = *a3;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, int *))(**(_QWORD **)(a1 + 56) + 24LL))(
         *(_QWORD *)(a1 + 56),
         &v18,
         &v23);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0((int)retaddr, 577, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v6);
    sub_180141DD8(&v14);
    return v7;
  }
  sub_180141DD8(&v14);
  if ( !v23 )
  {
    v16 = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 44));
    v20 = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 44));
    v21 = *a3;
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 96), &v15);
    v19 = *a3;
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 56) + 64LL))(*(_QWORD *)(a1 + 56), &v19);
    v7 = v9;
    if ( v9 < 0 )
    {
      sub_1800E45D0((int)retaddr, 625, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v9);
      sub_180133920(&v15);
LABEL_15:
      v20 = 0LL;
      sub_18012D090((volatile signed __int32 *)a1);
      v16 = 0LL;
      sub_18012D090((volatile signed __int32 *)a1);
      return v7;
    }
    sub_180133920(&v15);
    v25 = 0LL;
    sub_180008184(&v25);
    v10 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &unk_18061F4E0, &v25);
    v7 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0((int)retaddr, 630, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v10);
LABEL_14:
      sub_180008184(&v25);
      goto LABEL_15;
    }
    v24 = 0LL;
    v11 = v25;
    sub_180008184(&v24);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 88LL))(
            v11,
            *(_QWORD *)(a1 + 64),
            &v24);
    v7 = v12;
    if ( v12 < 0 )
    {
      v13 = 634;
LABEL_13:
      sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v12);
      sub_180008184(&v24);
      goto LABEL_14;
    }
    v12 = sub_18027B71C(v24, (__int64)&v20);
    v7 = v12;
    if ( v12 < 0 )
    {
      v13 = 635;
      goto LABEL_13;
    }
    sub_180008184(&v24);
    sub_180008184(&v25);
    v20 = 0LL;
    sub_18012D090((volatile signed __int32 *)a1);
    v16 = 0LL;
    sub_18012D090((volatile signed __int32 *)a1);
  }
  return 0LL;
}
