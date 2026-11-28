/*
 * XREFs of ??1?$CComObject@VCTrustedCertificateList@@@ATL@@UEAA@XZ @ 0x18020E1D0
 * Callers:
 *     ??_G?$CComObject@VCTrustedCertificateList@@@ATL@@UEAAPEAXI@Z @ 0x18020E340 (--_G-$CComObject@VCTrustedCertificateList@@@ATL@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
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
