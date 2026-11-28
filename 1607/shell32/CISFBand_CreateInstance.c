/*
 * XREFs of CISFBand_CreateInstance @ 0x18050EBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CISFBand@@IEAA@XZ @ 0x18050B9F8 (--0CISFBand@@IEAA@XZ.c)
 */

__int64 __fastcall CISFBand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CISFBand *v6; // rax
  CISFBand *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CISFBand *)DirectUI::HAllocAndZero((DirectUI *)0x228);
  if ( v6 )
    v7 = CISFBand::CISFBand(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(CISFBand *, __int64, _QWORD *))v7)(v7, a2, a3);
    (*(void (__fastcall **)(CISFBand *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
