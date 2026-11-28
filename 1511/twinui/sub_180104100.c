/*
 * XREFs of sub_180104100 @ 0x180104100
 * Callers:
 *     <none>
 * Callees:
 *     sub_180104594 @ 0x180104594 (sub_180104594.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180104100(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  __int64 v7; // rsi

  v3 = a1 - 80;
  result = sub_180104594(a1 - 80);
  v7 = 0LL;
  if ( (int)result >= 0 )
  {
    if ( v3 )
      v7 = a1 - 24;
    return (*(__int64 (__fastcall **)(__int64, const GUID *, __int64, __int64))(*(_QWORD *)a3 + 24LL))(
             a3,
             &stru_18060A7F0,
             v7,
             a1 + 64);
  }
  return result;
}
