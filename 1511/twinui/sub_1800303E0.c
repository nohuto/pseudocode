/*
 * XREFs of sub_1800303E0 @ 0x1800303E0
 * Callers:
 *     sub_180030160 @ 0x180030160 (sub_180030160.c)
 * Callees:
 *     sub_180041D90 @ 0x180041D90 (sub_180041D90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1800303E0(__int64 a1)
{
  __int64 v1; // rbx
  void (__fastcall *v2)(_QWORD, _QWORD); // rdi

  v1 = *(_QWORD *)(a1 + 560);
  if ( v1 )
  {
    v2 = *(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v1 + 56LL);
    if ( (char *)v2 == (char *)sub_180041D90 )
      sub_180041D90(*(_QWORD *)(a1 + 560), *(_QWORD *)(a1 + 552));
    else
      v2(*(_QWORD *)(a1 + 560), *(_QWORD *)(a1 + 552));
  }
  return 1;
}
