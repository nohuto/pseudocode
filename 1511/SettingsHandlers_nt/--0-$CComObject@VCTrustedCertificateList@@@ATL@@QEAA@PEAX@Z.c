/*
 * XREFs of ??0?$CComObject@VCTrustedCertificateList@@@ATL@@QEAA@PEAX@Z @ 0x18023E008
 * Callers:
 *     ?CreateInstance@?$CComObject@VCTrustedCertificateList@@@ATL@@SAJPEAPEAV12@@Z @ 0x18023E590 (-CreateInstance@-$CComObject@VCTrustedCertificateList@@@ATL@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0CTrustedCertificateList@@QEAA@XZ @ 0x18023E07C (--0CTrustedCertificateList@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
CTrustedCertificateList *__fastcall ATL::CComObject<CTrustedCertificateList>::CComObject<CTrustedCertificateList>(
        CTrustedCertificateList *a1)
{
  CTrustedCertificateList::CTrustedCertificateList(a1);
  *(_QWORD *)a1 = &ATL::CComObject<CTrustedCertificateList>::`vftable';
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 8LL))(ATL::_pAtlModule);
  return a1;
}
