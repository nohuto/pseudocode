/*
 * XREFs of sub_1804837F0 @ 0x1804837F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045C238 @ 0x18045C238 (sub_18045C238.c)
 */

__int64 __fastcall sub_1804837F0(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 288) + 24LL))(
           *(_QWORD *)(a1 + 288),
           a2,
           1LL);
  sub_18045C238(a1 + 40, a2);
  return v2;
}
