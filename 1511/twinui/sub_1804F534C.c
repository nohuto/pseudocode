/*
 * XREFs of sub_1804F534C @ 0x1804F534C
 * Callers:
 *     sub_1804F7C34 @ 0x1804F7C34 (sub_1804F7C34.c)
 *     sub_1804F8904 @ 0x1804F8904 (sub_1804F8904.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005756C @ 0x18005756C (sub_18005756C.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804F36D4 @ 0x1804F36D4 (sub_1804F36D4.c)
 *     sub_1804F36F8 @ 0x1804F36F8 (sub_1804F36F8.c)
 *     sub_1804F524C @ 0x1804F524C (sub_1804F524C.c)
 */

__int64 __fastcall sub_1804F534C(__int64 a1, _WORD *a2, __int64 *a3, HWND *a4)
{
  int v7; // eax
  const BYTE *v8; // r11
  int v9; // ebx
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  int v15; // edx
  int v16; // eax
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22[2]; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v24; // [rsp+90h] [rbp+40h] BYREF
  void *v25; // [rsp+98h] [rbp+48h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v7 = sub_18005756C(a2, 0x7FFFFFFFuLL, v22);
  v9 = v7;
  if ( v7 >= 0 )
  {
    v22[0] = (__int64)SHCreateMemStream(v8, 2 * LODWORD(v22[0]));
    v10 = v22[0];
    sub_180007414(v22);
    if ( !v10 )
    {
      v9 = -2147024882;
      sub_1800E45D0((int)retaddr, 289, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", -2147024882);
LABEL_22:
      sub_1800CE624(v22);
      return (unsigned int)v9;
    }
    v20 = 0LL;
    sub_180008184(&v20);
    v11 = sub_1804F36F8(&v20);
    v9 = v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0((int)retaddr, 292, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v11);
LABEL_21:
      sub_180008184(&v20);
      goto LABEL_22;
    }
    v25 = 0LL;
    sub_18012B434((volatile signed __int32 **)&v25);
    v14 = sub_18008C148(v13, v12, &v25);
    v9 = v14;
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, __int64, void *))(*(_QWORD *)v20 + 24LL))(v20, v10, v25);
      v9 = v14;
      if ( v14 >= 0 )
      {
        v21 = 0LL;
        v16 = sub_1804F36D4(&v21);
        v9 = v16;
        if ( v16 >= 0 )
        {
          v24 = 0LL;
          v17 = v21;
          sub_180008184(&v24);
          v9 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *, HWND *))(*(_QWORD *)v17 + 24LL))(
                 v17,
                 a1,
                 v25,
                 &v24,
                 a4);
          if ( v9 >= 0 )
          {
            if ( sub_1804F524C(*a4, v24) )
            {
              v18 = v24;
              v24 = 0LL;
              v9 = 0;
              *a3 = v18;
            }
            else
            {
              v9 = -2147467259;
              sub_1800E45D0(
                (int)retaddr,
                305,
                (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                -2147467259);
            }
          }
          sub_180008184(&v24);
        }
        else
        {
          sub_1800E45D0((int)retaddr, 299, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v16);
        }
        sub_180008184(&v21);
        goto LABEL_20;
      }
      v15 = 296;
    }
    else
    {
      v15 = 295;
    }
    sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v14);
LABEL_20:
    sub_18012B434((volatile signed __int32 **)&v25);
    goto LABEL_21;
  }
  sub_1800E45D0((int)retaddr, 285, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v7);
  return (unsigned int)v9;
}
