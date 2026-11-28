/*
 * XREFs of sub_1803EDEB0 @ 0x1803EDEB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1803EDEB0(__int64 a1, int a2)
{
  if ( a2 == 1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 312LL))(a1);
  else
    return 0;
}
