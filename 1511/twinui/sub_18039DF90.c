/*
 * XREFs of sub_18039DF90 @ 0x18039DF90
 * Callers:
 *     sub_18039CC90 @ 0x18039CC90 (sub_18039CC90.c)
 *     sub_18039CCB0 @ 0x18039CCB0 (sub_18039CCB0.c)
 *     sub_18039CF00 @ 0x18039CF00 (sub_18039CF00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803A50E4 @ 0x1803A50E4 (sub_1803A50E4.c)
 */

__int64 __fastcall sub_18039DF90(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  char v3; // di
  char v5; // bp
  __int64 v6; // rdx
  __int64 v7; // r14

  v2 = *(_QWORD *)(a1 + 424);
  v3 = 0;
  if ( v2 )
  {
    if ( *(_BYTE *)(a1 + 801) || (v5 = 0, *(_BYTE *)(a1 + 802)) )
      v5 = 1;
    LOBYTE(a2) = v5;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 368LL))(*(_QWORD *)(a1 + 424), a2);
    sub_1803A50E4(*(_QWORD *)(a1 + 424));
    v7 = *(_QWORD *)(a1 + 728);
    if ( v7 )
    {
      if ( *(_BYTE *)(a1 + 801) || *(_BYTE *)(a1 + 802) )
        v3 = 1;
      LOBYTE(v6) = v3;
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v7 + 368LL))(*(_QWORD *)(a1 + 728), v6);
      sub_1803A50E4(*(_QWORD *)(a1 + 728));
    }
  }
  return sub_18039DF04(a1);
}
