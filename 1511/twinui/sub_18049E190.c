/*
 * XREFs of sub_18049E190 @ 0x18049E190
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18049ED40 @ 0x18049ED40 (sub_18049ED40.c)
 *     sub_18049ED9C @ 0x18049ED9C (sub_18049ED9C.c)
 */

__int64 __fastcall sub_18049E190(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_18049ED9C(a1 - 24);
  if ( (int)result >= 0 )
  {
    sub_18049ED40(a1 - 24, 12620LL);
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 72LL))(
             *(_QWORD *)(a1 + 48),
             a2,
             a3);
  }
  return result;
}
