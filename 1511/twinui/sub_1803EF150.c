/*
 * XREFs of sub_1803EF150 @ 0x1803EF150
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EF930 @ 0x1803EF930 (sub_1803EF930.c)
 */

__int64 __fastcall sub_1803EF150(__int64 a1, volatile signed __int32 *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx

  sub_1803EF930();
  result = sub_1800C113C(*(volatile signed __int32 **)(a1 + 568), a2);
  if ( (_DWORD)result )
  {
    *(_BYTE *)(a1 + 656) = 1;
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 80) + 32LL))(
             *(_QWORD *)(a1 + 80),
             v5,
             3LL);
  }
  return result;
}
