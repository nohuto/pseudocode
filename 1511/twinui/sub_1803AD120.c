/*
 * XREFs of sub_1803AD120 @ 0x1803AD120
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 */

char __fastcall sub_1803AD120(__int64 a1)
{
  char v1; // bl
  __int64 v2; // rax

  v1 = 0;
  v2 = sub_180309F88(a1);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 88LL))(v2);
  return v1;
}
