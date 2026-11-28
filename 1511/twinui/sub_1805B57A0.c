/*
 * XREFs of sub_1805B57A0 @ 0x1805B57A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805B57A0(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 616) & 1) != 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 624) + 24LL))(*(_QWORD *)(a1 + 624));
  if ( (*(_BYTE *)(a1 + 616) & 2) != 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 632) + 24LL))(*(_QWORD *)(a1 + 632));
  return 0LL;
}
