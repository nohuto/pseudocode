/*
 * XREFs of sub_18047BBC0 @ 0x18047BBC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800596A4 @ 0x1800596A4 (sub_1800596A4.c)
 *     sub_18005A290 @ 0x18005A290 (sub_18005A290.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180455C50 @ 0x180455C50 (sub_180455C50.c)
 *     sub_180485840 @ 0x180485840 (sub_180485840.c)
 *     sub_18057484C @ 0x18057484C (sub_18057484C.c)
 *     sub_180575B48 @ 0x180575B48 (sub_180575B48.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18047BBC0(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  int v6; // edx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // edx
  unsigned int v11; // esi
  volatile signed __int32 *v12; // rdi
  int v13; // eax
  __int64 v14; // rdi
  int v15; // eax
  int v16; // eax
  int v17; // edx
  unsigned int v19; // [rsp+38h] [rbp-29h] BYREF
  volatile signed __int32 *v20; // [rsp+40h] [rbp-21h] BYREF
  __int64 v21; // [rsp+48h] [rbp-19h] BYREF
  __int64 v22; // [rsp+50h] [rbp-11h] BYREF
  __int64 v23; // [rsp+58h] [rbp-9h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-1h] BYREF
  __int64 v25; // [rsp+68h] [rbp+7h] BYREF
  __int64 v26[2]; // [rsp+70h] [rbp+Fh] BYREF
  GUID fmtid; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v28; // [rsp+90h] [rbp+2Fh]
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]

  v26[1] = -2LL;
  *a2 = 0LL;
  ppv = 0LL;
  sub_18012B434((volatile signed __int32 **)&ppv);
  v4 = CoCreateInstance(&stru_1806A69D0, 0LL, 3u, &stru_1805EEB80, &ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1320;
LABEL_33:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v4);
    goto LABEL_35;
  }
  if ( !(unsigned __int8)sub_180485840(a1) )
    goto LABEL_31;
  v22 = 0LL;
  sub_180008184(&v22);
  v7 = sub_1800596A4(*(_QWORD *)(a1 + 400), 0LL, (__int64)&unk_1805FE980, &v22);
  v5 = v7;
  if ( v7 >= 0 )
  {
    fmtid = rpkey.fmtid;
    v28 = 0x10000000ALL;
    v25 = 0LL;
    sub_180008184(&v25);
    v8 = sub_180455C50(a1 + 272, v22, 0, (__int64)&fmtid, &v25);
    v5 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0((int)retaddr, 1336, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v8);
LABEL_28:
      sub_180008184(&v25);
      goto LABEL_29;
    }
    v20 = 0LL;
    sub_18008C238(&v20);
    v9 = sub_18057484C(v25, &fmtid, 1LL, &v20);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1340;
LABEL_12:
      sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v9);
LABEL_27:
      sub_18008C238(&v20);
      goto LABEL_28;
    }
    v19 = 0;
    v9 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v20 + 24LL))(v20, &v19);
    v5 = v9;
    if ( v9 < 0 )
    {
      v10 = 1345;
      goto LABEL_12;
    }
    v11 = 0;
    if ( v19 )
    {
      while ( 1 )
      {
        v21 = 0LL;
        v12 = v20;
        sub_180008184(&v21);
        v13 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v12 + 32LL))(
                v12,
                v11,
                &unk_180621F00,
                &v21);
        v5 = v13;
        if ( v13 < 0 )
          break;
        v23 = 0LL;
        v14 = v21;
        sub_18005A290(&v23);
        v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 24LL))(v14, &v23);
        v5 = v15;
        if ( v15 < 0 )
        {
          sub_1800E45D0((int)retaddr, 1352, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v15);
          goto LABEL_24;
        }
        v26[0] = 0LL;
        sub_180008184(v26);
        v16 = sub_180575B48(v23, 0LL, v26);
        v5 = v16;
        if ( v16 < 0 )
        {
          v17 = 1355;
LABEL_22:
          sub_1800E45D0((int)retaddr, v17, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v16);
          sub_180008184(v26);
LABEL_24:
          sub_18005A290(&v23);
          goto LABEL_26;
        }
        v16 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v26[0]);
        v5 = v16;
        if ( v16 < 0 )
        {
          v17 = 1357;
          goto LABEL_22;
        }
        sub_180008184(v26);
        sub_18005A290(&v23);
        sub_180008184(&v21);
        if ( ++v11 >= v19 )
          goto LABEL_30;
      }
      sub_1800E45D0((int)retaddr, 1349, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v13);
LABEL_26:
      sub_180008184(&v21);
      goto LABEL_27;
    }
LABEL_30:
    sub_18008C238(&v20);
    sub_180008184(&v25);
    sub_180008184(&v22);
LABEL_31:
    v4 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))ppv)(ppv, &stru_18061F928, a2);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_35;
    }
    v6 = 1362;
    goto LABEL_33;
  }
  sub_1800E45D0((int)retaddr, 1329, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v7);
LABEL_29:
  sub_180008184(&v22);
LABEL_35:
  sub_18012B434((volatile signed __int32 **)&ppv);
  return v5;
}
