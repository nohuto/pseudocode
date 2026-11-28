/*
 * XREFs of sub_1803AD080 @ 0x1803AD080
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 */

char __fastcall sub_1803AD080(__int64 a1)
{
  char v1; // bl
  __int64 v2; // rax

  v1 = 0;
  v2 = sub_18030A118(a1);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
  return v1;
}
