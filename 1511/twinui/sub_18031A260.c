/*
 * XREFs of sub_18031A260 @ 0x18031A260
 * Callers:
 *     sub_18030C990 @ 0x18030C990 (sub_18030C990.c)
 *     sub_18031F224 @ 0x18031F224 (sub_18031F224.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18031A260(__int64 a1)
{
  unsigned __int64 i; // r14

  for ( i = 0LL; i < *(_QWORD *)(a1 + 1136); ++i )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 240) + 440LL))(
      *(_QWORD *)(a1 + 240),
      *(unsigned int *)(*(_QWORD *)(a1 + 1128) + 4 * i));
  sub_1801E312C(a1 + 1128);
}
