/*
 * XREFs of ??$Make@VCWcmListener@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWcmListener@@@12@XZ @ 0x180233A94
 * Callers:
 *     ?CreateInstance@CWcmListener@@SAJPEAUIWcmListenerEvents@@PEAPEAUIWcmListener@@@Z @ 0x180234788 (-CreateInstance@CWcmListener@@SAJPEAUIWcmListenerEvents@@PEAPEAUIWcmListener@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CWcmListener@@QEAA@XZ @ 0x18023411C (--0CWcmListener@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
CWcmListener **__fastcall Microsoft::WRL::Details::Make<CWcmListener>(CWcmListener **a1)
{
  CWcmListener *v2; // rax
  CWcmListener *v3; // rbp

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
