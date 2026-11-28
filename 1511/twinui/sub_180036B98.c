/*
 * XREFs of sub_180036B98 @ 0x180036B98
 * Callers:
 *     sub_1800368D0 @ 0x1800368D0 (sub_1800368D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180036B40 @ 0x180036B40 (sub_180036B40.c)
 *     sub_18009A2D0 @ 0x18009A2D0 (sub_18009A2D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180036B98(_QWORD *a1, __int64 *a2)
{
  __int64 *v2; // rsi
  __int64 v5; // rbx
  __int64 v6; // r15
  __int64 v7; // r12
  __int64 (__fastcall *v8)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64); // rbp
  int v9; // eax
  unsigned int v10; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = a1 + 95;
  sub_180008184(a1 + 95);
  v5 = *a2;
  v6 = a1[93];
  sub_180008184(v2);
  v7 = a1[10];
  v8 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64))(*(_QWORD *)v6 + 72LL);
  if ( v8 == sub_18009A2D0 )
    v9 = sub_18009A2D0(v6, v7, v5, 1, (__int64)&unk_1805EE458, (__int64)v2);
  else
    v9 = v8(v6, v7, v5, 1LL, (__int64)&unk_1805EE458, (__int64)v2);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0(retaddr, 161LL, "shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp", (unsigned int)v9);
    return v10;
  }
  else
  {
    sub_180036B40((__int64)a1);
    a1[94] = *a2;
    return 0LL;
  }
}
