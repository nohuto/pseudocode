/*
 * XREFs of sub_18034B180 @ 0x18034B180
 * Callers:
 *     sub_180349168 @ 0x180349168 (sub_180349168.c)
 *     sub_18034C750 @ 0x18034C750 (sub_18034C750.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803246E4 @ 0x1803246E4 (sub_1803246E4.c)
 *     sub_180348C00 @ 0x180348C00 (sub_180348C00.c)
 */

void __fastcall sub_18034B180(__int64 a1)
{
  unsigned __int64 i; // rbp
  __int64 v3; // rcx
  __int64 v4; // rdi
  _QWORD *v5; // rcx

  for ( i = 0LL; i < *(_QWORD *)(a1 + 152); ++i )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * i) + 8LL);
    if ( v3 )
    {
      v4 = sub_180348C00(v3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    }
    v5 = *(_QWORD **)(*(_QWORD *)(a1 + 144) + 8 * i);
    if ( v5 )
      sub_1803246E4(v5, 1);
  }
  sub_1801E312C(a1 + 144);
}
