/*
 * XREFs of sub_18050E69C @ 0x18050E69C
 * Callers:
 *     sub_18050E910 @ 0x18050E910 (sub_18050E910.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18052B800 @ 0x18052B800 (sub_18052B800.c)
 *     sub_18052DE14 @ 0x18052DE14 (sub_18052DE14.c)
 */

__int64 __fastcall sub_18050E69C(__int64 a1, int a2)
{
  int v4; // r9d
  int v5; // eax
  unsigned int v6; // ebx
  char v7; // si
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  int v12; // edx
  IUnknown *punk; // [rsp+30h] [rbp-49h] BYREF
  __int64 v15; // [rsp+38h] [rbp-41h] BYREF
  volatile signed __int32 *v16[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v17; // [rsp+50h] [rbp-29h] BYREF
  volatile signed __int32 *v18; // [rsp+60h] [rbp-19h]
  _BYTE v19[40]; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v20[40]; // [rsp+90h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 112) + 24LL))(*(_QWORD *)(a1 + 112), v20);
  punk = 0LL;
  sub_180008184((__int64 *)&punk);
  v5 = sub_18052B800(a2, (unsigned int)v20, 0, v4, (__int64)&punk);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0((int)retaddr, 1020, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v5);
    goto LABEL_19;
  }
  v15 = 0LL;
  v7 = 1;
  sub_180008184(&v15);
  v9 = sub_18052DE14(v8, &v15);
  v6 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0((int)retaddr, 1029, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v9);
    goto LABEL_17;
  }
  v16[0] = 0LL;
  v10 = *(_QWORD *)(a1 + 112);
  sub_1800150B8(v16);
  v11 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v10 + 112LL))(v10, v16);
  v6 = v11;
  if ( v11 >= 0 )
  {
    while ( (*(int (__fastcall **)(volatile signed __int32 *, __int64, __int64 *))(*(_QWORD *)v16[0] + 24LL))(
              v16[0],
              5LL,
              &v17) >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17) == 4 )
      {
        (*(void (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v15 + 72LL))(v15, 100LL, 1LL, v19);
      }
      else if ( !(unsigned int)sub_1800C113C(*(volatile signed __int32 **)(a1 + 80), v18) )
      {
        (*(void (__fastcall **)(__int64, _QWORD, volatile signed __int32 *, _BYTE *))(*(_QWORD *)v15 + 64LL))(
          v15,
          (unsigned int)v18,
          v18,
          v19);
      }
    }
    v11 = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD))punk->__vftable[1].AddRef)(punk, v15, 0LL);
    v6 = v11;
    if ( v11 >= 0 )
    {
      sub_180008184((__int64 *)(a1 + 64));
      sub_180007414(&punk);
      v7 = 0;
      *(_QWORD *)(a1 + 64) = punk;
      v6 = 0;
      goto LABEL_16;
    }
    v12 = 1057;
  }
  else
  {
    v12 = 1032;
  }
  sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v11);
LABEL_16:
  sub_1800150B8(v16);
LABEL_17:
  sub_180008184(&v15);
  if ( v7 )
  {
    IUnknown_SetSite(punk, 0LL);
    sub_180008184((__int64 *)(a1 + 64));
  }
LABEL_19:
  sub_180008184((__int64 *)&punk);
  return v6;
}
