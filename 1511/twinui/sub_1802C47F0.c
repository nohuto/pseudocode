/*
 * XREFs of sub_1802C47F0 @ 0x1802C47F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802C1264 @ 0x1802C1264 (sub_1802C1264.c)
 */

__int64 __fastcall sub_1802C47F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_1802C1264(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 48LL))(
             *(_QWORD *)(a1 + 64),
             a2,
             a3);
  return result;
}
