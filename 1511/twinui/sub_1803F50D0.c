/*
 * XREFs of sub_1803F50D0 @ 0x1803F50D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F429C @ 0x1803F429C (sub_1803F429C.c)
 */

char __fastcall sub_1803F50D0(__int64 a1, int a2)
{
  if ( a2 == 1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 312LL))(a1);
  if ( a2 != 3 )
    return 0;
  sub_1803F429C(a1);
  return 1;
}
