/*
 * XREFs of sub_1802CE978 @ 0x1802CE978
 * Callers:
 *     sub_1802CE8D0 @ 0x1802CE8D0 (sub_1802CE8D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802CE978(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18066E8C8;
  *(_QWORD *)(a1 + 8) = off_18066E920;
  *(_QWORD *)(a1 + 16) = off_18066E940;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_18066E968;
  *(_QWORD *)(a1 + 8) = off_18066E9E8;
  *(_QWORD *)(a1 + 16) = off_18066EA08;
  result = a1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  return result;
}
