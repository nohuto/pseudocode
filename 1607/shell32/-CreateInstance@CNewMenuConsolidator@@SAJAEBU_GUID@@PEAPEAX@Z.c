/*
 * XREFs of ?CreateInstance@CNewMenuConsolidator@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180153058
 * Callers:
 *     ?_ConsolidateMenuItems@CNewMenu@@AEAAJH@Z @ 0x180153B14 (-_ConsolidateMenuItems@CNewMenu@@AEAAJH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CNewMenuConsolidator@@QEAA@XZ @ 0x180155230 (--0CNewMenuConsolidator@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNewMenuConsolidator::CreateInstance(const struct _GUID *a1, void **a2)
{
  CNewMenuConsolidator *v3; // rax
  CNewMenuConsolidator *v4; // rbx
  unsigned int v5; // edi

  v3 = (CNewMenuConsolidator *)DirectUI::HAllocAndZero((DirectUI *)0x58);
  if ( v3 )
    v4 = CNewMenuConsolidator::CNewMenuConsolidator(v3);
  else
    v4 = 0LL;
  if ( !v4 )
    return 2147942414LL;
  if ( *((_QWORD *)v4 + 9) && *((_QWORD *)v4 + 10) )
    v5 = (**(__int64 (__fastcall ***)(CNewMenuConsolidator *, GUID *, void **))v4)(
           v4,
           &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
           a2);
  else
    v5 = -2147467259;
  (*(void (__fastcall **)(CNewMenuConsolidator *))(*(_QWORD *)v4 + 16LL))(v4);
  return v5;
}
