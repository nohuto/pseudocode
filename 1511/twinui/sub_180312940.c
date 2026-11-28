/*
 * XREFs of sub_180312940 @ 0x180312940
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 */

__int64 __fastcall sub_180312940(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 *v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // r8
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF

  result = sub_18030A118(a2);
  if ( result )
  {
    v4 = *(__int64 **)(a1 + 240);
    v5 = *v4;
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)result + 32LL))(result);
    result = (*(__int64 (__fastcall **)(__int64 *, __int64, unsigned int *))(v5 + 24))(v4, v6, &v8);
    if ( (int)result >= 0 )
    {
      LOBYTE(v7) = 1;
      return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(a1 - 24) + 280LL))(a1 - 24, v8, v7);
    }
  }
  return result;
}
