/*
 * XREFs of sub_18021A794 @ 0x18021A794
 * Callers:
 *     sub_18021D870 @ 0x18021D870 (sub_18021D870.c)
 *     sub_18021EE10 @ 0x18021EE10 (sub_18021EE10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18021A794(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 208);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 296LL))(*(_QWORD *)(a1 + 208));
  else
    PostQuitMessage(0);
}
