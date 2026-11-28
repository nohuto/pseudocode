/*
 * XREFs of sub_18049AA64 @ 0x18049AA64
 * Callers:
 *     sub_18049B070 @ 0x18049B070 (sub_18049B070.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18049B7F8 @ 0x18049B7F8 (sub_18049B7F8.c)
 */

__int64 __fastcall sub_18049AA64(_QWORD **a1)
{
  int v2; // ebp
  __int64 v3; // rsi

  v2 = sub_18049B7F8(*a1, a1[1], *((unsigned int *)a1 + 4), *((unsigned int *)a1 + 5));
  if ( v2 < 0 )
  {
    v3 = (*a1)[15];
    if ( v3 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 296LL))((*a1)[15]);
  }
  return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1[3] + 24LL))(a1[3], (unsigned int)v2);
}
