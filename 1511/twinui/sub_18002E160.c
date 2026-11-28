/*
 * XREFs of sub_18002E160 @ 0x18002E160
 * Callers:
 *     sub_18002CE90 @ 0x18002CE90 (sub_18002CE90.c)
 *     sub_18002F16C @ 0x18002F16C (sub_18002F16C.c)
 * Callees:
 *     sub_18002C5A4 @ 0x18002C5A4 (sub_18002C5A4.c)
 *     sub_18002FDC0 @ 0x18002FDC0 (sub_18002FDC0.c)
 *     sub_18002FF50 @ 0x18002FF50 (sub_18002FF50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002E160(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v5)(__int64, __int64 *); // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, _QWORD, __int64); // rdi
  int v10; // eax
  int v11; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+38h] [rbp+10h] BYREF

  v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL);
  if ( (char *)v5 == (char *)sub_18002FDC0 )
    v6 = sub_18002FDC0(a2, &v14);
  else
    v6 = v5(a2, &v14);
  v8 = *(_QWORD *)v6;
  v9 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(**(_QWORD **)v6 + 504LL);
  if ( v9 == sub_18002FF50 )
    v10 = sub_18002FF50(v8, v7, 0LL, a4);
  else
    v10 = v9(v8, v7, 0LL, a4);
  v11 = v10;
  sub_18002C5A4(&v14);
  if ( v11 < 0 )
    sub_1800E45D0(
      retaddr,
      31LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewdismissalanimationcoordinator.cpp",
      (unsigned int)v11);
  return (unsigned int)v11;
}
