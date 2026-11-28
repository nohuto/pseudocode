/*
 * XREFs of ??1?$CComObject@VCTrustedCertificate@@@ATL@@UEAA@XZ @ 0x18023FEA0
 * Callers:
 *     ??_E?$CComObject@VCTrustedCertificate@@@ATL@@UEAAPEAXI@Z @ 0x180240010 (--_E-$CComObject@VCTrustedCertificate@@@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ATL::CComObject<CTrustedCertificate>::~CComObject<CTrustedCertificate>(CTrustedCertificate *this)
{
  *(_QWORD *)this = &ATL::CComObject<CTrustedCertificate>::`vftable';
  *((_DWORD *)this + 2) = -1073741823;
  (*(void (__fastcall **)(struct ATL::CAtlModule *))(*(_QWORD *)ATL::_pAtlModule + 16LL))(ATL::_pAtlModule);
  CTrustedCertificate::~CTrustedCertificate(this);
}
