/*
 * XREFs of sub_1803EFE50 @ 0x1803EFE50
 * Callers:
 *     sub_1803F1A40 @ 0x1803F1A40 (sub_1803F1A40.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1803EFE50(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 40);
  if ( !v2 )
    return 0;
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)v2 + 24LL))(*(_QWORD *)(a1 + 40), a1, a2);
  return 1;
}
