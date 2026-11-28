/*
 * XREFs of sub_1803D2300 @ 0x1803D2300
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803D2300(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)qword_18075FC18;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(v2 + 8))(qword_18075FC18);
  else
    (*(void (__fastcall **)(__int64))(v2 + 16))(qword_18075FC18);
  return 0LL;
}
