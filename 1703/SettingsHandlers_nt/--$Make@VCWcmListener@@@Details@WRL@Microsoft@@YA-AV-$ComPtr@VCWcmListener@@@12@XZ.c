/*
 * XREFs of ??$Make@VCWcmListener@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWcmListener@@@12@XZ @ 0x1802486C4
 * Callers:
 *     ?CreateInstance@CWcmListener@@SAJPEAUIWcmListenerEvents@@PEAPEAUIWcmListener@@@Z @ 0x180249260 (-CreateInstance@CWcmListener@@SAJPEAUIWcmListenerEvents@@PEAPEAUIWcmListener@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CWcmListener@@QEAA@XZ @ 0x180248C78 (--0CWcmListener@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
CWcmListener **__fastcall Microsoft::WRL::Details::Make<CWcmListener>(CWcmListener **a1)
{
  CWcmListener *v2; // rax
  CWcmListener *v3; // rdi

  *a1 = 0LL;
  v2 = (CWcmListener *)operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CWcmListener::CWcmListener(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CWcmListener *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
