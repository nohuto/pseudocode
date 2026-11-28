/*
 * XREFs of sub_18051A498 @ 0x18051A498
 * Callers:
 *     sub_180519C74 @ 0x180519C74 (sub_180519C74.c)
 *     sub_18051A6A8 @ 0x18051A6A8 (sub_18051A6A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18051A498(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        const WCHAR *a3,
        unsigned int a4)
{
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rdi
  int v10; // eax
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // rdi
  int v14; // eax
  int v15; // r9d
  int v16; // edx
  __int64 v18; // [rsp+30h] [rbp-39h] BYREF
  __int64 v19; // [rsp+38h] [rbp-31h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-29h] BYREF
  __int64 v21; // [rsp+48h] [rbp-21h] BYREF
  const WCHAR *v22; // [rsp+50h] [rbp-19h] BYREF
  const WCHAR *v23[4]; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v24[4]; // [rsp+78h] [rbp+Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+5Fh]

  v19 = 0LL;
  sub_180008184(&v19);
  v7 = (**a2)(a2, &unk_1806AAE78, &v19);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v20 = 0LL;
    v9 = v19;
    sub_180008184((__int64 *)&v20);
    sub_1800B37D4((__int64)v23, a3);
    v10 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, v23[0], &v20);
    v8 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0((int)retaddr, 342, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v10);
LABEL_15:
      sub_180008184((__int64 *)&v20);
      goto LABEL_16;
    }
    v21 = 0LL;
    sub_180008184(&v21);
    v11 = (**v20)(v20, &unk_1806AAF18, &v21);
    v8 = v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0((int)retaddr, 344, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v11);
LABEL_14:
      sub_180008184(&v21);
      goto LABEL_15;
    }
    memset(v23, 0, 24);
    v8 = -2147467259;
    if ( sub_1800C6650((HMODULE)&_ImageBase, a4, v12, &v22, &v18)
      && (v8 = sub_1800C58B0((__int64)v23, (__int64)v22, (unsigned __int16)v18), v8 >= 0) )
    {
      v13 = v21;
      sub_1800B37D4((__int64)v24, v23[0]);
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 64LL))(v13, v24[0]);
      v8 = v14;
      if ( v14 >= 0 )
      {
LABEL_13:
        sub_1800C57DC((__int64)v23);
        goto LABEL_14;
      }
      v15 = v14;
      v16 = 347;
    }
    else
    {
      v15 = v8;
      v16 = 346;
    }
    sub_1800E45D0((int)retaddr, v16, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v15);
    goto LABEL_13;
  }
  sub_1800E45D0((int)retaddr, 340, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v7);
LABEL_16:
  sub_180008184(&v19);
  return (unsigned int)v8;
}
