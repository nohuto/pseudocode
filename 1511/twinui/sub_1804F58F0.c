/*
 * XREFs of sub_1804F58F0 @ 0x1804F58F0
 * Callers:
 *     sub_1804F5B7C @ 0x1804F5B7C (sub_1804F5B7C.c)
 *     sub_1804F6C50 @ 0x1804F6C50 (sub_1804F6C50.c)
 *     sub_1804F6E40 @ 0x1804F6E40 (sub_1804F6E40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804F58F0(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        const WCHAR *a2,
        const WCHAR *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v13[4]; // [rsp+28h] [rbp-70h] BYREF
  _QWORD v14[4]; // [rsp+48h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]

  v12 = 0LL;
  sub_180008184(&v12);
  v6 = (**a1)(a1, &unk_1806AAE68, &v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = v12;
    sub_1800B37D4((__int64)v13, a3);
    v10 = v13[0];
    sub_1800B37D4((__int64)v14, a2);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 64LL))(v9, v14[0], v10);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 48;
  }
  else
  {
    v8 = 47;
  }
  sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v6);
LABEL_7:
  sub_180008184(&v12);
  return v7;
}
