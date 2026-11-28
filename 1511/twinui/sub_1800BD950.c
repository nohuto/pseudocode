/*
 * XREFs of sub_1800BD950 @ 0x1800BD950
 * Callers:
 *     sub_1800BE130 @ 0x1800BE130 (sub_1800BE130.c)
 * Callees:
 *     sub_1800BCFE0 @ 0x1800BCFE0 (sub_1800BCFE0.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1800BD950(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // eax
  int v6; // eax
  int v7; // eax
  __int64 (__fastcall *v8)(_QWORD *, _QWORD *, __int64 *); // rbx
  int v9; // eax
  bool v10; // bl
  __int64 v12; // [rsp+20h] [rbp-30h] BYREF
  int v13; // [rsp+28h] [rbp-28h] BYREF
  int v14; // [rsp+2Ch] [rbp-24h] BYREF
  _QWORD v15[2]; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 192LL))(a2, &v14);
  if ( v5 < 0 )
  {
    sub_180145174(
      retaddr,
      148LL,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (unsigned int)v5);
  }
  else if ( !v14 )
  {
    return 0;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 312LL))(a2, &v13);
  if ( v6 >= 0 )
  {
    if ( !v13 )
      goto LABEL_5;
    return 0;
  }
  sub_180145174(
    retaddr,
    149LL,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
    (unsigned int)v6);
LABEL_5:
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 176LL))(a2, v15);
  if ( v7 < 0 )
  {
    sub_180145174(
      retaddr,
      154LL,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (unsigned int)v7);
    return 1;
  }
  else
  {
    v12 = 0LL;
    sub_1800FC0EC(&v12);
    v8 = *(__int64 (__fastcall **)(_QWORD *, _QWORD *, __int64 *))(*a3 + 88LL);
    if ( v8 == sub_1800BCFE0 )
      v9 = sub_1800BCFE0(a3, v15, &v12);
    else
      v9 = v8(a3, v15, &v12);
    v10 = v9 < 0;
    sub_1800FC0EC(&v12);
    return v10;
  }
}
