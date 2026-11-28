/*
 * XREFs of sub_18003A720 @ 0x18003A720
 * Callers:
 *     sub_1800380D8 @ 0x1800380D8 (sub_1800380D8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180099A10 @ 0x180099A10 (sub_180099A10.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003A720(__int64 a1, double a2, __int64 a3)
{
  __int64 *v3; // r12
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // r14
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  __int64 v10; // r13
  __int64 (__fastcall *v11)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rsi
  int v12; // eax
  __int64 v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // r15
  __int64 (__fastcall *v16)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // r14
  int v17; // eax
  __int64 v19; // rdx
  void *retaddr; // [rsp+58h] [rbp+28h]

  v3 = (__int64 *)(a1 + 216);
  *(double *)(a1 + 208) = a2;
  sub_1800B55AC(a1 + 216, a3);
  v5 = *v3;
  sub_180008184((__int64 *)(a1 + 80));
  v6 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)v5 + 112LL);
  if ( v6 == sub_180099A10 )
    v7 = sub_180099A10(v5, 0, 1, (unsigned int)&unk_1805EE458, a1 + 80);
  else
    v7 = v6(v5, 0LL, 0x100000001LL, &unk_1805EE458, a1 + 80);
  v8 = v7;
  if ( v7 < 0 )
  {
    v19 = 12LL;
LABEL_17:
    sub_1800E45D0(retaddr, v19, "shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp", v8);
    return v8;
  }
  v9 = *v3;
  sub_180008184((__int64 *)(a1 + 240));
  v10 = *(_QWORD *)(a1 + 80);
  v11 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)v9 + 112LL);
  if ( v11 == sub_180099A10 )
    v12 = sub_180099A10(v9, v10, 1, (unsigned int)&unk_1805EE458, a1 + 240);
  else
    v12 = v11(v9, v10, 0x100000001LL, &unk_1805EE458, a1 + 240);
  v8 = v12;
  if ( v12 < 0 )
  {
    v19 = 13LL;
    goto LABEL_17;
  }
  v13 = *v3;
  v14 = a1 + 224;
  sub_180008184((__int64 *)(a1 + 224));
  v15 = *(_QWORD *)(a1 + 240);
  v16 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)v13 + 112LL);
  if ( v16 == sub_180099A10 )
    v17 = sub_180099A10(v13, v15, 1, (unsigned int)&unk_1805EE458, v14);
  else
    v17 = v16(v13, v15, 0x100000001LL, &unk_1805EE458, v14);
  v8 = v17;
  if ( v17 < 0 )
  {
    v19 = 14LL;
    goto LABEL_17;
  }
  return v8;
}
