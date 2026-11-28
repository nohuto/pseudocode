/*
 * XREFs of sub_18027CB60 @ 0x18027CB60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027B700 @ 0x18027B700 (sub_18027B700.c)
 *     sub_18027BE38 @ 0x18027BE38 (sub_18027BE38.c)
 *     sub_18027C05C @ 0x18027C05C (sub_18027C05C.c)
 *     sub_18027D314 @ 0x18027D314 (sub_18027D314.c)
 *     sub_18027D554 @ 0x18027D554 (sub_18027D554.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18027CB60(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v3; // r14
  __int64 v4; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // edi
  int v10; // r9d
  int v11; // edx
  __int64 v12; // rax
  bool v13; // zf
  __int64 *v14; // rbx
  char v15; // [rsp+28h] [rbp-59h] BYREF
  int v16; // [rsp+2Ch] [rbp-55h] BYREF
  __int64 v17; // [rsp+30h] [rbp-51h] BYREF
  __int64 *Ptr; // [rsp+38h] [rbp-49h] BYREF
  __int128 v19; // [rsp+40h] [rbp-41h] BYREF
  __int128 v20; // [rsp+50h] [rbp-31h] BYREF
  __int64 *v21; // [rsp+60h] [rbp-21h]
  int *v22; // [rsp+68h] [rbp-19h]
  _BYTE v23[8]; // [rsp+70h] [rbp-11h] BYREF
  _BYTE v24[8]; // [rsp+78h] [rbp-9h] BYREF
  __int64 v25; // [rsp+80h] [rbp-1h]
  RTL_SRWLOCK *v26[4]; // [rsp+88h] [rbp+7h] BYREF
  char v27; // [rsp+A8h] [rbp+27h]
  _QWORD v28[2]; // [rsp+B0h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+E0h] [rbp+5Fh]

  v25 = -2LL;
  v17 = a2;
  v3 = (RTL_SRWLOCK *)(a1 - 8);
  if ( !(unsigned __int8)sub_18027D554(a1 - 8) )
    return 0LL;
  v6 = sub_18027D314(v4, v17, v28);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0((int)retaddr, 459, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v6);
    return v7;
  }
  v16 = 0;
  *(_QWORD *)&v20 = v3;
  *((_QWORD *)&v20 + 1) = v28;
  v21 = &v17;
  v22 = &v16;
  sub_18027B700((__int64)v26, &v20);
  v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)v17 + 24LL))(v17, v23, v24);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v12 = v28[0] - *(_QWORD *)(a1 + 64);
    if ( v28[0] == *(_QWORD *)(a1 + 64) )
      v12 = v28[1] - *(_QWORD *)(a1 + 72);
    if ( v12 || (v13 = *(_BYTE *)(a1 + 80) == 0, v15 = 1, v13) )
      v15 = 0;
    *(_QWORD *)&v20 = &v15;
    *((_QWORD *)&v20 + 1) = v28;
    v21 = (__int64 *)v23;
    sub_1800D466C(v3 + 12, (RTL_SRWLOCK **)&v19);
    Ptr = (__int64 *)v3[6].Ptr;
    v14 = Ptr;
    sub_180007414(&Ptr);
    v9 = -2147023728;
    if ( v14 )
      v9 = sub_18027C05C((__int64)&v20, v14);
    sub_1800CE624((__int64 *)&Ptr);
    sub_180133920((RTL_SRWLOCK **)&v19);
    if ( v9 >= 0 )
    {
      v19 = 0uLL;
      *(_OWORD *)(a1 + 64) = 0uLL;
      *(_BYTE *)(a1 + 80) = 0;
      v16 = 2;
      v9 = 0;
      goto LABEL_18;
    }
    v10 = v9;
    v11 = 497;
  }
  else
  {
    v10 = v8;
    v11 = 479;
  }
  sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v10);
LABEL_18:
  if ( v27 )
  {
    v27 = 0;
    sub_18027BE38(v26);
  }
  return (unsigned int)v9;
}
