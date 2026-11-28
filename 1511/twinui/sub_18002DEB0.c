/*
 * XREFs of sub_18002DEB0 @ 0x18002DEB0
 * Callers:
 *     sub_18002F16C @ 0x18002F16C (sub_18002F16C.c)
 * Callees:
 *     sub_18002FE50 @ 0x18002FE50 (sub_18002FE50.c)
 *     sub_18002FE80 @ 0x18002FE80 (sub_18002FE80.c)
 *     sub_1800795E0 @ 0x1800795E0 (sub_1800795E0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002DEB0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v7)(__int64, __int64); // rsi
  int v8; // eax
  unsigned int v9; // esi
  __int64 (__fastcall *v10)(__int64, __int64, __int64, __int64); // rsi
  int v11; // eax
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(__int64, __int64, __int64, __int64); // rsi
  int v14; // eax
  __int64 (__fastcall *v15)(__int64, _QWORD, __int64, __int64); // rsi
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v19; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]

  v7 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 56LL);
  if ( (char *)v7 == (char *)sub_18002FE80 )
    v8 = sub_18002FE80(a2, 1, a3, 0, a4);
  else
    v8 = v7(a2, 1LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v19 = 67LL;
LABEL_18:
    sub_1800E45D0(
      retaddr,
      v19,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      v9);
    return v9;
  }
  v10 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)a2 + 48LL);
  if ( v10 == sub_18002FE50 )
    v11 = sub_18002FE50(a2, 1LL, 11LL, a4);
  else
    v11 = v10(a2, 1LL, 11LL, a4);
  v9 = v11;
  if ( v11 < 0 )
  {
    v19 = 68LL;
    goto LABEL_18;
  }
  v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)a3 + 32LL);
  if ( v13 == sub_1800795E0 )
    v14 = sub_1800795E0(a3, v12, 22LL, a4);
  else
    v14 = v13(a3, v12, 22LL, a4);
  v9 = v14;
  if ( v14 < 0 )
  {
    v19 = 69LL;
    goto LABEL_18;
  }
  v15 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)a2 + 48LL);
  if ( v15 == sub_18002FE50 )
    v16 = sub_18002FE50(a2, 0LL, 23LL, a4);
  else
    v16 = v15(a2, 0LL, 23LL, a4);
  v17 = v16;
  if ( v16 < 0 )
    sub_1800E45D0(
      retaddr,
      70LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      (unsigned int)v16);
  return v17;
}
