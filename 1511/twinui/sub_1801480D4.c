/*
 * XREFs of sub_1801480D4 @ 0x1801480D4
 * Callers:
 *     sub_18014819C @ 0x18014819C (sub_18014819C.c)
 * Callees:
 *     sub_1800F6520 @ 0x1800F6520 (sub_1800F6520.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_1801480D4(_QWORD *a1, __int64 a2, __int64 a3)
{
  _UNKNOWN **result; // rax
  unsigned __int64 i; // rsi
  __int64 v7; // rdi
  BOOL v8; // ebx
  __int64 (__fastcall *v9)(__int64, int, HWND); // r15
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  for ( i = 0LL; i < a1[1]; ++i )
  {
    result = (_UNKNOWN **)*a1;
    v7 = *(_QWORD *)(*a1 + 8 * i);
    if ( v7 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*(_QWORD *)(*a1 + 8 * i));
      v8 = **(_BYTE **)a3 != 0;
      v9 = *(__int64 (__fastcall **)(__int64, int, HWND))(*(_QWORD *)v7 + 24LL);
      if ( v9 == sub_1800F6520 )
        sub_1800F6520(v7, v8 + 2, **(HWND **)(a3 + 8));
      else
        v9(v7, v8 + 2, **(HWND **)(a3 + 8));
      result = (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return result;
}
