/*
 * XREFs of sub_1804F4A38 @ 0x1804F4A38
 * Callers:
 *     sub_1804F5B7C @ 0x1804F5B7C (sub_1804F5B7C.c)
 *     sub_1804F6E40 @ 0x1804F6E40 (sub_1804F6E40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18025AF64 @ 0x18025AF64 (sub_18025AF64.c)
 */

__int64 __fastcall sub_1804F4A38(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 v12[2]; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF
  __int64 v15; // [rsp+70h] [rbp+40h] BYREF
  __int64 v16; // [rsp+78h] [rbp+48h] BYREF

  v15 = a3;
  v14 = 0LL;
  sub_180008184(&v14);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 144LL))(a2, &v14);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v15 = 0LL;
    v7 = v14;
    sub_180008184(&v15);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 88LL))(v7, a1, &v15);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v12[0] = 0LL;
      v9 = sub_18025AF64(&v15, v12);
      v6 = v9;
      if ( v9 >= 0 )
      {
        v16 = 0LL;
        sub_180008184(&v16);
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 176LL))(a2, v12[0], &v16);
        v6 = v10;
        if ( v10 >= 0 )
          v6 = 0;
        else
          sub_1800E45D0((int)retaddr, 64, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v10);
        sub_180008184(&v16);
      }
      else
      {
        sub_1800E45D0((int)retaddr, 61, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v9);
      }
      sub_180008184(v12);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 58, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v8);
    }
    sub_180008184(&v15);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 55, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v5);
  }
  sub_180008184(&v14);
  return v6;
}
