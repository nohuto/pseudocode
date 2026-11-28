/*
 * XREFs of sub_1803F4020 @ 0x1803F4020
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F429C @ 0x1803F429C (sub_1803F429C.c)
 */

char __fastcall sub_1803F4020(__int64 a1, int a2, int a3)
{
  char v3; // di

  v3 = 0;
  if ( a2 == 13 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 312LL))(a1);
  if ( a2 == 32 )
    return (*(int (__fastcall **)(__int64))(*(_QWORD *)a1 + 352LL))(a1) >= 0;
  if ( (a2 == 87 || a2 == 115) && a3 == 2 )
  {
    sub_1803F429C(a1);
    return 1;
  }
  return v3;
}
