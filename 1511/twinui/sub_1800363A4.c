/*
 * XREFs of sub_1800363A4 @ 0x1800363A4
 * Callers:
 *     sub_180035F68 @ 0x180035F68 (sub_180035F68.c)
 *     sub_1803F2D7C @ 0x1803F2D7C (sub_1803F2D7C.c)
 * Callees:
 *     sub_180030230 @ 0x180030230 (sub_180030230.c)
 *     sub_180145F60 @ 0x180145F60 (sub_180145F60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1800363A4(__int64 a1)
{
  __int64 (__fastcall *v2)(_QWORD); // rsi
  _BYTE *v3; // rax
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64); // rdi

  v2 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 728) + 40LL);
  if ( v2 == sub_180145F60 )
    v3 = (_BYTE *)sub_180145F60(*(_QWORD *)(a1 + 728));
  else
    v3 = (_BYTE *)v2(*(_QWORD *)(a1 + 728));
  if ( *v3 )
  {
    v4 = *(_QWORD *)(a1 + 736);
    v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 144LL);
    if ( v5 == sub_180030230 )
      sub_180030230(v4);
    else
      v5(v4);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 736) + 136LL))(*(_QWORD *)(a1 + 736));
  }
}
