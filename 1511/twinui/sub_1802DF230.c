/*
 * XREFs of sub_1802DF230 @ 0x1802DF230
 * Callers:
 *     sub_1802DD910 @ 0x1802DD910 (sub_1802DD910.c)
 *     sub_1802DDF80 @ 0x1802DDF80 (sub_1802DDF80.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A0BF4 @ 0x1805A0BF4 (sub_1805A0BF4.c)
 */

__int64 __fastcall sub_1802DF230(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD v4[6]; // [rsp+20h] [rbp-18h] BYREF

  result = sub_1805A0BF4(*(unsigned int *)(a1 + 176), v4);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, v4[2]);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 80LL))(a2, v4[0]);
  }
  return result;
}
