/*
 * XREFs of sub_18020BF64 @ 0x18020BF64
 * Callers:
 *     sub_180211FE8 @ 0x180211FE8 (sub_180211FE8.c)
 *     sub_1802124B8 @ 0x1802124B8 (sub_1802124B8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180208D8C @ 0x180208D8C (sub_180208D8C.c)
 *     sub_18020A544 @ 0x18020A544 (sub_18020A544.c)
 *     sub_18020C284 @ 0x18020C284 (sub_18020C284.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_18020BF64(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // rax
  int v12; // r9d
  int v13; // edx
  int v14; // eax
  LPVOID pv; // [rsp+20h] [rbp-40h] BYREF
  LPVOID v17; // [rsp+28h] [rbp-38h] BYREF
  LPVOID v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19[2]; // [rsp+38h] [rbp-28h] BYREF
  void **v20[3]; // [rsp+48h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v22; // [rsp+80h] [rbp+20h] BYREF
  __int64 v23; // [rsp+90h] [rbp+30h] BYREF
  __int64 v24; // [rsp+98h] [rbp+38h] BYREF

  v19[1] = -2LL;
  v23 = 0LL;
  sub_180008184(&v23);
  v4 = (**a1)(a1, &unk_1806AAD30, &v23);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v22 = 0LL;
    sub_180008184(&v22);
    v6 = (**a2)(a2, &unk_1806AAD30, &v22);
    v5 = v6;
    if ( v6 < 0 )
    {
      sub_1800E45D0((int)retaddr, 263, (int)"shell\\inc\\hiddenproperties.h", v6);
LABEL_25:
      sub_180008184(&v22);
      goto LABEL_26;
    }
    if ( v23 == v22 )
    {
      v5 = 0;
      goto LABEL_25;
    }
    v19[0] = 0LL;
    v18 = 0LL;
    v7 = v23;
    v8 = sub_180208D8C((__int64)v20, (__int64)&v18);
    sub_180008184(v19);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, __int64))(*(_QWORD *)v7 + 32LL))(v7, 0LL, v19, v8 + 8);
    sub_18020A544(v20);
    if ( v5 < 0 )
    {
      sub_1800E45D0((int)retaddr, 272, (int)"shell\\inc\\hiddenproperties.h", v5);
LABEL_22:
      if ( v18 )
        CoTaskMemFree(v18);
      sub_180008184(v19);
      goto LABEL_25;
    }
    v24 = 0LL;
    v17 = 0LL;
    v9 = v22;
    v10 = sub_180208D8C((__int64)v20, (__int64)&v17);
    sub_180008184(&v24);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, __int64))(*(_QWORD *)v9 + 32LL))(v9, 0LL, &v24, v10 + 8);
    sub_18020A544(v20);
    if ( v5 < 0 )
    {
      sub_1800E45D0((int)retaddr, 276, (int)"shell\\inc\\hiddenproperties.h", v5);
LABEL_19:
      if ( v17 )
        CoTaskMemFree(v17);
      sub_180008184(&v24);
      goto LABEL_22;
    }
    pv = 0LL;
    v11 = sub_180208D8C((__int64)v20, (__int64)&pv);
    v5 = sub_18020C284(v18, v17, v11 + 8);
    sub_18020A544(v20);
    if ( v5 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPVOID))(*(_QWORD *)v22 + 24LL))(v22, 0LL, v24, pv);
      v5 = v14;
      if ( v14 >= 0 )
      {
        v5 = 0;
LABEL_17:
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_19;
      }
      v12 = v14;
      v13 = 281;
    }
    else
    {
      v12 = v5;
      v13 = 279;
    }
    sub_1800E45D0((int)retaddr, v13, (int)"shell\\inc\\hiddenproperties.h", v12);
    goto LABEL_17;
  }
  sub_1800E45D0((int)retaddr, 260, (int)"shell\\inc\\hiddenproperties.h", v4);
LABEL_26:
  sub_180008184(&v23);
  return (unsigned int)v5;
}
