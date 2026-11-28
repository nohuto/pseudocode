/*
 * XREFs of sub_18012B434 @ 0x18012B434
 * Callers:
 *     sub_180016B44 @ 0x180016B44 (sub_180016B44.c)
 *     sub_180018F40 @ 0x180018F40 (sub_180018F40.c)
 *     sub_18001A620 @ 0x18001A620 (sub_18001A620.c)
 *     sub_18001ACDC @ 0x18001ACDC (sub_18001ACDC.c)
 *     sub_18001CFD0 @ 0x18001CFD0 (sub_18001CFD0.c)
 *     sub_18003DFF0 @ 0x18003DFF0 (sub_18003DFF0.c)
 *     sub_18003E200 @ 0x18003E200 (sub_18003E200.c)
 *     sub_18005B620 @ 0x18005B620 (sub_18005B620.c)
 *     sub_1800C1758 @ 0x1800C1758 (sub_1800C1758.c)
 *     sub_1800E1A58 @ 0x1800E1A58 (sub_1800E1A58.c)
 *     sub_1800E2D20 @ 0x1800E2D20 (sub_1800E2D20.c)
 *     sub_1800F7790 @ 0x1800F7790 (sub_1800F7790.c)
 *     sub_18012B084 @ 0x18012B084 (sub_18012B084.c)
 *     sub_18012B13C @ 0x18012B13C (sub_18012B13C.c)
 *     sub_18012B1FC @ 0x18012B1FC (sub_18012B1FC.c)
 *     sub_180176109 @ 0x180176109 (sub_180176109.c)
 *     sub_1801E2AC8 @ 0x1801E2AC8 (sub_1801E2AC8.c)
 *     sub_180211290 @ 0x180211290 (sub_180211290.c)
 *     sub_18024EFD0 @ 0x18024EFD0 (sub_18024EFD0.c)
 *     sub_18024FEEC @ 0x18024FEEC (sub_18024FEEC.c)
 *     sub_1802A98F4 @ 0x1802A98F4 (sub_1802A98F4.c)
 *     sub_1802AAE30 @ 0x1802AAE30 (sub_1802AAE30.c)
 *     sub_1802AB400 @ 0x1802AB400 (sub_1802AB400.c)
 *     sub_1802C3B48 @ 0x1802C3B48 (sub_1802C3B48.c)
 *     sub_1802C5960 @ 0x1802C5960 (sub_1802C5960.c)
 *     sub_1802CD548 @ 0x1802CD548 (sub_1802CD548.c)
 *     sub_1802DF0F0 @ 0x1802DF0F0 (sub_1802DF0F0.c)
 *     sub_1802E9FA0 @ 0x1802E9FA0 (sub_1802E9FA0.c)
 *     sub_1802F51C0 @ 0x1802F51C0 (sub_1802F51C0.c)
 *     sub_180432DA0 @ 0x180432DA0 (sub_180432DA0.c)
 *     sub_180433314 @ 0x180433314 (sub_180433314.c)
 *     sub_180434710 @ 0x180434710 (sub_180434710.c)
 *     ??0agent@Concurrency@@QEAA@XZ @ 0x180452E54 (--0agent@Concurrency@@QEAA@XZ.c)
 *     sub_18045DD18 @ 0x18045DD18 (sub_18045DD18.c)
 *     sub_180467594 @ 0x180467594 (sub_180467594.c)
 *     sub_18046B630 @ 0x18046B630 (sub_18046B630.c)
 *     sub_18046D8A8 @ 0x18046D8A8 (sub_18046D8A8.c)
 *     sub_18046E908 @ 0x18046E908 (sub_18046E908.c)
 *     sub_18047B2C0 @ 0x18047B2C0 (sub_18047B2C0.c)
 *     sub_18047BBC0 @ 0x18047BBC0 (sub_18047BBC0.c)
 *     sub_180485F50 @ 0x180485F50 (sub_180485F50.c)
 *     sub_1804871D0 @ 0x1804871D0 (sub_1804871D0.c)
 *     sub_180491F48 @ 0x180491F48 (sub_180491F48.c)
 *     sub_180492144 @ 0x180492144 (sub_180492144.c)
 *     sub_1804E2628 @ 0x1804E2628 (sub_1804E2628.c)
 *     sub_1804F534C @ 0x1804F534C (sub_1804F534C.c)
 *     sub_180554B7C @ 0x180554B7C (sub_180554B7C.c)
 *     sub_180554E1C @ 0x180554E1C (sub_180554E1C.c)
 *     sub_180555358 @ 0x180555358 (sub_180555358.c)
 *     sub_1805558F4 @ 0x1805558F4 (sub_1805558F4.c)
 *     sub_180555D70 @ 0x180555D70 (sub_180555D70.c)
 *     sub_18057484C @ 0x18057484C (sub_18057484C.c)
 * Callees:
 *     sub_18008BDE0 @ 0x18008BDE0 (sub_18008BDE0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012B434(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_18008BDE0 )
      return sub_18008BDE0(v1);
    else
      return v3(v1);
  }
  return result;
}
