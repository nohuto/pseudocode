/*
 * XREFs of sub_18057E220 @ 0x18057E220
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18057E220(DirectUI::Element *a1)
{
  __int64 v1; // rbp

  v1 = *((_QWORD *)a1 + 26);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, __int128 *, _QWORD, _QWORD))(**(_QWORD **)(v1 + 16) + 32LL))(
      *(_QWORD *)(v1 + 16),
      &xmmword_1805EE448,
      *((_QWORD *)a1 + 26),
      0LL);
  DirectUI::Element::OnDestroy(a1);
}
