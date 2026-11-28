/*
 * XREFs of sub_180506F60 @ 0x180506F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18003A030 @ 0x18003A030 (sub_18003A030.c)
 *     sub_180050AF8 @ 0x180050AF8 (sub_180050AF8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805060A0 @ 0x1805060A0 (sub_1805060A0.c)
 *     sub_180507F20 @ 0x180507F20 (sub_180507F20.c)
 *     sub_18051204C @ 0x18051204C (sub_18051204C.c)
 *     sub_180514290 @ 0x180514290 (sub_180514290.c)
 */

__int64 __fastcall sub_180506F60(_QWORD *a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // r9d
  int v11; // edx
  __int64 v12; // rdi
  int v13; // eax
  int v14; // r9d
  int v15; // edx
  bool v16; // zf
  __int64 *v17; // r14
  __int64 v18; // rdi
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  int v22; // edx
  __int64 v23; // r8
  IUnknown **v24; // rsi
  int v25; // eax
  IUnknown *punk; // [rsp+20h] [rbp-49h] BYREF
  __int64 v28; // [rsp+28h] [rbp-41h] BYREF
  __int64 v29; // [rsp+30h] [rbp-39h] BYREF
  int v30; // [rsp+38h] [rbp-31h] BYREF
  __int64 v31; // [rsp+40h] [rbp-29h] BYREF
  __int64 v32; // [rsp+48h] [rbp-21h] BYREF
  IUnknown **v33[2]; // [rsp+50h] [rbp-19h] BYREF
  char v34; // [rsp+60h] [rbp-9h]
  _BYTE v35[40]; // [rsp+68h] [rbp-1h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  v32 = a4;
  if ( !a2 )
  {
LABEL_15:
    v17 = a1 + 7;
    v18 = a1[7];
    if ( v18 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v18 + 32LL))(a1[7], 0LL);
    punk = 0LL;
    sub_180008184((__int64 *)&punk);
    v20 = sub_18051204C(v19, &punk);
    v9 = v20;
    if ( v20 < 0 )
    {
      sub_1800E45D0((int)retaddr, 311, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v20);
LABEL_31:
      sub_180008184((__int64 *)&punk);
      return v9;
    }
    v31 = 0LL;
    sub_180008184(&v31);
    v21 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64 *))punk->QueryInterface)(punk, &unk_1806D4410, &v31);
    v9 = v21;
    if ( v21 >= 0 )
    {
      sub_180008184(a1 + 8);
      v21 = sub_180514290(1LL, v31, v23, a1 + 8);
      v9 = v21;
      if ( v21 >= 0 )
      {
        v33[1] = &punk;
        v24 = (IUnknown **)(a1 - 8);
        v33[0] = v24;
        v34 = 1;
        IUnknown_SetSite(punk, (IUnknown *)v24);
        v25 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))punk->__vftable[1].QueryInterface)(punk, &v32);
        v9 = v25;
        if ( v25 >= 0 )
        {
          sub_180050AF8(v17, (__int64 *)&punk);
          sub_180507F20(v24);
          v9 = 0;
        }
        else
        {
          sub_1800E45D0((int)retaddr, 325, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v25);
          v34 = 0;
          sub_1805060A0(v33);
        }
        goto LABEL_30;
      }
      v22 = 314;
    }
    else
    {
      v22 = 313;
    }
    sub_1800E45D0((int)retaddr, v22, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v21);
LABEL_30:
    sub_180008184(&v31);
    goto LABEL_31;
  }
  v7 = a1[4];
  v28 = 0LL;
  sub_180008184(&v28);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 56LL))(v7, &v28);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v28 + 48LL))(v28) )
    {
      v9 = -2147019873;
      v11 = 279;
      v10 = -2147019873;
      goto LABEL_6;
    }
    v29 = 0LL;
    v12 = v28;
    sub_1800CA7D0(&v29);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)v12 + 136LL))(v12, a2, &v29, 0LL);
    v9 = v13;
    if ( v13 < 0 )
    {
      v14 = v13;
      v15 = 283;
LABEL_20:
      sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v14);
      sub_1800CA7D0(&v29);
      goto LABEL_21;
    }
    (*(void (__fastcall **)(__int64, _QWORD, IUnknown ***))(*(_QWORD *)v29 + 48LL))(v29, 0LL, v33);
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v28 + 24LL))(v28, v35);
    sub_18003A030((__int64)v35, (__int64)v33, (__int64)v33, &v30);
    if ( a3 == 4 )
    {
      v16 = (v30 & 1) == 0;
    }
    else
    {
      if ( a3 != 3 )
        goto LABEL_19;
      v16 = (v30 & 2) == 0;
    }
    if ( !v16 )
    {
      sub_1800CA7D0(&v29);
      sub_180008184(&v28);
      goto LABEL_15;
    }
LABEL_19:
    v9 = -2147418113;
    v15 = 298;
    v14 = -2147418113;
    goto LABEL_20;
  }
  v10 = v8;
  v11 = 278;
LABEL_6:
  sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v10);
LABEL_21:
  sub_180008184(&v28);
  return v9;
}
