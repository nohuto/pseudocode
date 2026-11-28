/*
 * XREFs of sub_18056D1D4 @ 0x18056D1D4
 * Callers:
 *     sub_18056C9DC @ 0x18056C9DC (sub_18056C9DC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18056D1D4(__int64 a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 32LL))(a1, 4294967294LL, 0LL);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 32LL))(a1, 4294967292LL, 1LL);
  return result;
}
