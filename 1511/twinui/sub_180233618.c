/*
 * XREFs of sub_180233618 @ 0x180233618
 * Callers:
 *     sub_180232D90 @ 0x180232D90 (sub_180232D90.c)
 *     sub_180233240 @ 0x180233240 (sub_180233240.c)
 *     sub_1802332C0 @ 0x1802332C0 (sub_1802332C0.c)
 *     sub_180233340 @ 0x180233340 (sub_180233340.c)
 *     sub_1802333C0 @ 0x1802333C0 (sub_1802333C0.c)
 *     sub_180233440 @ 0x180233440 (sub_180233440.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800DA41C @ 0x1800DA41C (sub_1800DA41C.c)
 *     sub_1800DA46C @ 0x1800DA46C (sub_1800DA46C.c)
 *     sub_1800DA4D0 @ 0x1800DA4D0 (sub_1800DA4D0.c)
 *     sub_1800DC9B0 @ 0x1800DC9B0 (sub_1800DC9B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     sub_1801319A4 @ 0x1801319A4 (sub_1801319A4.c)
 *     sub_18013F1DC @ 0x18013F1DC (sub_18013F1DC.c)
 *     sub_180140770 @ 0x180140770 (sub_180140770.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180233618(__int64 a1, __int64 a2)
{
  IUnknown **v4; // rax
  int v5; // ebx
  int v6; // r9d
  int v7; // edx
  int v8; // eax
  int v9; // eax
  HRESULT v10; // eax
  int v11; // edx
  IUnknown **v12; // rax
  volatile signed __int32 *v13; // rsi
  volatile signed __int32 *v14; // rdi
  int v15; // edx
  int v16; // r9d
  __int64 *v17; // rcx
  int v18; // eax
  void *v20; // [rsp+20h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v23; // [rsp+38h] [rbp-18h] BYREF
  __int64 v24; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  int v26; // [rsp+80h] [rbp+30h] BYREF
  volatile signed __int32 *v27; // [rsp+88h] [rbp+38h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v4 = (IUnknown **)sub_180112850(a1, &v27);
  v5 = IUnknown_QueryService(*v4, &stru_1805F6A58, &stru_1805F2AB0, &ppvOut);
  sub_1800B27BC(&v27);
  if ( v5 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, a2, &v26);
    v5 = v8;
    if ( v8 < 0 )
    {
      v6 = v8;
      v7 = 299;
      goto LABEL_5;
    }
    if ( v26 || sub_1801319A4() )
    {
      punk = 0LL;
      sub_180008184((__int64 *)&punk);
      v9 = (*(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)a2 + 232LL))(a2, &punk);
      v5 = v9;
      if ( v9 < 0 )
      {
        sub_1800E45D0((int)retaddr, 303, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v9);
LABEL_29:
        sub_180008184((__int64 *)&punk);
        goto LABEL_32;
      }
      v20 = 0LL;
      sub_180008184((__int64 *)&v20);
      v10 = IUnknown_QueryService(punk, &stru_1805EF230, &stru_1805EEC90, &v20);
      v5 = v10;
      if ( v10 < 0 )
      {
        v11 = 310;
LABEL_14:
        sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v10);
LABEL_28:
        sub_180008184((__int64 *)&v20);
        goto LABEL_29;
      }
      v10 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v20 + 32LL))(v20, 4LL);
      v5 = v10;
      if ( v10 < 0 )
      {
        v11 = 311;
        goto LABEL_14;
      }
      v27 = 0LL;
      sub_180008184((__int64 *)&v27);
      v12 = (IUnknown **)sub_180112850(a1, &v23);
      v5 = sub_18013F1DC(*v12, a2, &v27);
      sub_1800B27BC(&v23);
      if ( v5 < 0 )
      {
        sub_1800E45D0((int)retaddr, 314, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v5);
LABEL_27:
        sub_180008184((__int64 *)&v27);
        goto LABEL_28;
      }
      sub_1800DA46C(&v24);
      sub_180140770(&v23);
      v13 = (volatile signed __int32 *)v24;
      v14 = v23;
      if ( !v24 )
      {
        v5 = -2147024882;
        v15 = 318;
        v16 = -2147024882;
LABEL_23:
        sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v16);
        if ( v14 )
          sub_1800DC9B0(v14);
        if ( v13 )
          sub_1800DA4D0(v13);
        goto LABEL_27;
      }
      if ( !v23 )
      {
        v5 = -2147024882;
        v15 = 319;
        v16 = -2147024882;
        goto LABEL_23;
      }
      v17 = (__int64 *)(v24 + 128);
      *((_DWORD *)v23 + 10) = 2;
      sub_1800DA41C(v17, (__int64)v14);
      v18 = (*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *))(*(_QWORD *)v27 + 296LL))(
              v27,
              v13);
      v5 = v18;
      if ( v18 < 0 )
      {
        v16 = v18;
        v15 = 324;
        goto LABEL_23;
      }
      sub_1800DC9B0(v14);
      sub_1800DA4D0(v13);
      sub_180008184((__int64 *)&v27);
      sub_180008184((__int64 *)&v20);
      sub_180008184((__int64 *)&punk);
    }
    v5 = 0;
    goto LABEL_32;
  }
  v6 = v5;
  v7 = 296;
LABEL_5:
  sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp", v6);
LABEL_32:
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
