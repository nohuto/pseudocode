/*
 * XREFs of sub_18046D098 @ 0x18046D098
 * Callers:
 *     sub_18046E908 @ 0x18046E908 (sub_18046E908.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18046A0F0 @ 0x18046A0F0 (sub_18046A0F0.c)
 */

__int64 __fastcall sub_18046D098(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  LOBYTE(v7) = 1;
  if ( !a3 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 40LL))(a4, a2);
  result = sub_18046A0F0(a2, a3, (bool *)&v7);
  if ( (int)result >= 0 )
  {
    if ( (_BYTE)v7 )
      return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 40LL))(a4, a2);
  }
  return result;
}
