/*
 * XREFs of ??$Make@VCWcmListener@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWcmListener@@@12@XZ @ 0x18002C780
 * Callers:
 *     ?CreateInstance@CWcmListener@@SAJPEAUIWcmListenerEvents@@PEAPEAUIWcmListener@@@Z @ 0x18002C6A4 (-CreateInstance@CWcmListener@@SAJPEAUIWcmListenerEvents@@PEAPEAUIWcmListener@@@Z.c)
 * Callees:
 *     ??0CWcmListener@@QEAA@XZ @ 0x18002E5D0 (--0CWcmListener@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
