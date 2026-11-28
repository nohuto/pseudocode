/*
 * XREFs of sub_1803EF0C0 @ 0x1803EF0C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EF670 @ 0x1803EF670 (sub_1803EF670.c)
 */

__int64 __fastcall sub_1803EF0C0(__int64 a1, volatile signed __int32 *a2, int a3)
{
  __int64 result; // rax
  __int64 v7; // rdx

  result = sub_1803EF670();
  if ( *(_BYTE *)(a1 + 656) && !a3 )
  {
    result = sub_1800C113C(*(volatile signed __int32 **)(a1 + 568), a2);
    if ( (_DWORD)result )
    {
      *(_BYTE *)(a1 + 656) = 0;
      return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 80) + 32LL))(
               *(_QWORD *)(a1 + 80),
               v7,
               3LL);
    }
  }
  return result;
}
