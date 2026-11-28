/*
 * XREFs of sub_18002E200 @ 0x18002E200
 * Callers:
 *     sub_18002E390 @ 0x18002E390 (sub_18002E390.c)
 * Callees:
 *     sub_18002DB24 @ 0x18002DB24 (sub_18002DB24.c)
 *     sub_18002FE50 @ 0x18002FE50 (sub_18002FE50.c)
 *     sub_180030648 @ 0x180030648 (sub_180030648.c)
 *     sub_180030690 @ 0x180030690 (sub_180030690.c)
 *     sub_180030700 @ 0x180030700 (sub_180030700.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002E200(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  void (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rbx
  void (__fastcall *v8)(_QWORD, void *, __int64 *); // rsi
  void (__fastcall *v9)(_QWORD); // rsi
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64, __int64); // rsi
  int v11; // eax
  __int64 (__fastcall *v12)(__int64, __int64, __int64, __int64); // rsi
  int v13; // eax
  void *retaddr; // [rsp+48h] [rbp+28h]
  __int64 v16; // [rsp+58h] [rbp+38h] BYREF
  __int64 v17; // [rsp+60h] [rbp+40h] BYREF
  void (__fastcall ***v18)(_QWORD, void *, __int64 *); // [rsp+68h] [rbp+48h] BYREF

  v16 = 0LL;
  sub_180030648(&v16);
  v16 = 0LL;
  v17 = a3;
  sub_18002DB24(&v18, v5, v6, &v17);
  v7 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v18;
  if ( v18 )
  {
    v8 = **v18;
    if ( (char *)v8 == (char *)sub_180030690 )
      sub_180030690(v18, &unk_1805F9A30, &v16);
    else
      v8(v18, &unk_1805F9A30, &v16);
    v9 = (void (__fastcall *)(_QWORD))(*v7)[2];
    if ( (char *)v9 == (char *)sub_180030700 )
      sub_180030700(v7);
    else
      v9(v7);
  }
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)a2 + 48LL);
  if ( v10 == sub_18002FE50 )
    v11 = sub_18002FE50(a2, 0LL, 12LL, v16);
  else
    v11 = v10(a2, 0LL, 12LL, v16);
  if ( v11 < 0 )
    sub_180145174(
      retaddr,
      48LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewdismissalanimationcoordinator.cpp",
      (unsigned int)v11);
  v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)a2 + 48LL);
  if ( v12 == sub_18002FE50 )
    v13 = sub_18002FE50(a2, 1LL, 12LL, v16);
  else
    v13 = v12(a2, 1LL, 12LL, v16);
  if ( v13 < 0 )
    sub_180145174(
      retaddr,
      49LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewdismissalanimationcoordinator.cpp",
      (unsigned int)v13);
  return sub_180030648(&v16);
}
