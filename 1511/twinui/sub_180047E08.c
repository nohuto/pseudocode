/*
 * XREFs of sub_180047E08 @ 0x180047E08
 * Callers:
 *     sub_18002BEE0 @ 0x18002BEE0 (sub_18002BEE0.c)
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800795E0 @ 0x1800795E0 (sub_1800795E0.c)
 *     sub_18009A220 @ 0x18009A220 (sub_18009A220.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180047E08(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // r15d
  __int64 (__fastcall *v8)(_DWORD, _DWORD, int, _DWORD, __int64, __int64); // rdi
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // ebx
  __int64 (__fastcall *v12)(__int64, __int64, _QWORD, _QWORD); // rdi
  int v13; // eax
  __int64 v15; // rdx
  void *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF
  __int64 v18; // [rsp+80h] [rbp+40h]

  *a4 = 0LL;
  v17 = 0LL;
  v18 = 0x100000001LL;
  sub_180008184(&v17);
  v7 = sub_180140BA4(171LL);
  v8 = *(__int64 (__fastcall **)(_DWORD, _DWORD, int, _DWORD, __int64, __int64))(*(_QWORD *)a1 + 96LL);
  if ( v8 == sub_18009A220 )
    v9 = sub_18009A220(a1, a3, v7, v18, (__int64)&unk_1805EE458, (__int64)&v17);
  else
    v9 = v8(a1, a3, v7, v18, (__int64)&unk_1805EE458, (__int64)&v17);
  v11 = v9;
  if ( v9 < 0 )
  {
    v15 = 860LL;
LABEL_13:
    sub_1800E45D0(retaddr, v15, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", v11);
    goto LABEL_8;
  }
  v12 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 32LL);
  if ( v12 == sub_1800795E0 )
    v13 = sub_1800795E0(v17, v10, 0LL, 0LL);
  else
    v13 = v12(v17, v10, 0LL, 0LL);
  v11 = v13;
  if ( v13 < 0 )
  {
    v15 = 862LL;
    goto LABEL_13;
  }
  sub_180007414(&v17);
  v11 = 0;
  *a4 = v17;
LABEL_8:
  sub_180008184(&v17);
  return v11;
}
