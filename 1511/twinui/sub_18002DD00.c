/*
 * XREFs of sub_18002DD00 @ 0x18002DD00
 * Callers:
 *     sub_18002E390 @ 0x18002E390 (sub_18002E390.c)
 * Callees:
 *     sub_18002DB24 @ 0x18002DB24 (sub_18002DB24.c)
 *     sub_18002FE50 @ 0x18002FE50 (sub_18002FE50.c)
 *     sub_18002FE80 @ 0x18002FE80 (sub_18002FE80.c)
 *     sub_180030648 @ 0x180030648 (sub_180030648.c)
 *     sub_180030690 @ 0x180030690 (sub_180030690.c)
 *     sub_180030700 @ 0x180030700 (sub_180030700.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002DD00(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r8
  void (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rbx
  void (__fastcall *v10)(_QWORD, void *, __int64 *); // rsi
  void (__fastcall *v11)(_QWORD); // rsi
  __int64 (__fastcall *v12)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rbx
  int v13; // eax
  int v14; // r8d
  __int64 (__fastcall *v15)(__int64, __int64); // rbx
  int v16; // eax
  __int64 (__fastcall *v17)(__int64, _QWORD, __int64, __int64); // rbx
  int v18; // eax
  __int64 (__fastcall *v19)(__int64, __int64, __int64, __int64); // rbx
  int v20; // eax
  void *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v23; // [rsp+70h] [rbp+30h] BYREF
  __int64 v24; // [rsp+78h] [rbp+38h] BYREF
  void (__fastcall ***v25)(_QWORD, void *, __int64 *); // [rsp+80h] [rbp+40h] BYREF

  v23 = 0LL;
  sub_180030648(&v23);
  v23 = 0LL;
  v24 = a3;
  sub_18002DB24(&v25, v6, v7, &v24);
  v9 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
  if ( v25 )
  {
    v10 = **v25;
    if ( (char *)v10 == (char *)sub_180030690 )
      sub_180030690(v25, &unk_1805F9A30, &v23);
    else
      v10(v25, &unk_1805F9A30, &v23);
    v11 = (void (__fastcall *)(_QWORD))(*v9)[2];
    if ( (char *)v11 == (char *)sub_180030700 )
      sub_180030700(v9);
    else
      v11(v9);
  }
  if ( !*(_QWORD *)(a1 + 88) )
  {
    v12 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)a2 + 56LL);
    if ( v12 == sub_18002FE80 )
      v13 = sub_18002FE80(a2, 0, v8, 0, v23);
    else
      v13 = v12(a2, 0LL, v8, 0LL, v23);
    if ( v13 < 0 )
      sub_180145174(
        retaddr,
        38LL,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
        (unsigned int)v13);
    v15 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 56LL);
    if ( (char *)v15 == (char *)sub_18002FE80 )
      v16 = sub_18002FE80(a2, 1, v14, 0, v23);
    else
      v16 = v15(a2, 1LL);
    if ( v16 < 0 )
      sub_180145174(
        retaddr,
        39LL,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
        (unsigned int)v16);
  }
  v17 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)a2 + 48LL);
  if ( v17 == sub_18002FE50 )
    v18 = sub_18002FE50(a2, 0LL, 10LL, v23);
  else
    v18 = v17(a2, 0LL, 10LL, v23);
  if ( v18 < 0 )
    sub_180145174(
      retaddr,
      42LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      (unsigned int)v18);
  v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)a2 + 48LL);
  if ( v19 == sub_18002FE50 )
    v20 = sub_18002FE50(a2, 1LL, 11LL, v23);
  else
    v20 = v19(a2, 1LL, 11LL, v23);
  if ( v20 < 0 )
    sub_180145174(
      retaddr,
      43LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      (unsigned int)v20);
  return sub_180030648(&v23);
}
