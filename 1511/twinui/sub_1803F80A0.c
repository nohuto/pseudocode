/*
 * XREFs of sub_1803F80A0 @ 0x1803F80A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F80A0(__int64 a1, volatile signed __int32 *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi

  result = sub_1800C113C(*(volatile signed __int32 **)(a1 + 552), a2);
  if ( (_DWORD)result )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 584));
    v5 = *(_QWORD *)(a1 + 568);
    if ( v5 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 32LL))(
        *(_QWORD *)(a1 + 568),
        v4,
        0LL,
        0LL);
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 560) + 104LL))(
             *(_QWORD *)(a1 + 560),
             *(_QWORD *)(a1 + 552));
  }
  return result;
}
