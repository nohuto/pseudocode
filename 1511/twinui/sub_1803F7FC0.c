/*
 * XREFs of sub_1803F7FC0 @ 0x1803F7FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F7FC0(__int64 a1, volatile signed __int32 *a2, int a3)
{
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rdi

  result = sub_1800C113C(*(volatile signed __int32 **)(a1 + 552), a2);
  if ( (_DWORD)result )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 584), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v7 = *(_QWORD *)(a1 + 568);
      if ( v7 )
      {
        result = (unsigned int)(a3 - 1);
        if ( (unsigned int)result > 1 )
          return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, v6, 0LL, 0LL);
      }
    }
  }
  return result;
}
