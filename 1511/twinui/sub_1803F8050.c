/*
 * XREFs of sub_1803F8050 @ 0x1803F8050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F8050(__int64 a1, volatile signed __int32 *a2)
{
  __int64 result; // rax

  result = sub_1800C113C(*(volatile signed __int32 **)(a1 + 552), a2);
  if ( (_DWORD)result )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 560) + 112LL))(*(_QWORD *)(a1 + 560));
  return result;
}
