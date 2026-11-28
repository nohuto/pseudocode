/*
 * XREFs of ??1?$CComObject@VCTrustedCertificateList@@@ATL@@UEAA@XZ @ 0x18023E16C
 * Callers:
 *     ??_G?$CComObject@VCTrustedCertificateList@@@ATL@@UEAAPEAXI@Z @ 0x18023E2D0 (--_G-$CComObject@VCTrustedCertificateList@@@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ATL::CComObject<CTrustedCertificateList>::~CComObject<CTrustedCertificateList>(
        CTrustedCertificateList *this)
{
  *(_QWORD *)this = &ATL::CComObject<CTrustedCertificateList>::`vftable';
  *((_DWORD *)this + 2) = -1073741823;
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CTrustedCertificateList::~CTrustedCertificateList(this);
}
