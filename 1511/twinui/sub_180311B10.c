/*
 * XREFs of sub_180311B10 @ 0x180311B10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180317B30 @ 0x180317B30 (sub_180317B30.c)
 */

__int64 __fastcall sub_180311B10(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  result = sub_180317B30(a1 - 8, a2, &v5);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, a3);
  return result;
}
