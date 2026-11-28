/*
 * XREFs of ??1CTrustedCertificate@@QEAA@XZ @ 0x180253C4C
 * Callers:
 *     ??1?$CComObject@VCTrustedCertificate@@@ATL@@UEAA@XZ @ 0x180253BF4 (--1-$CComObject@VCTrustedCertificate@@@ATL@@UEAA@XZ.c)
 *     _ATL::CComObject_CTrustedCertificate_::_CComObject_CTrustedCertificate__::_1_::dtor$0 @ 0x180253C3D (_ATL--CComObject_CTrustedCertificate_--_CComObject_CTrustedCertificate__--_1_--dtor$0.c)
 *     _ATL::CComObject_CTrustedCertificate_::CreateInstance_::_1_::dtor$1 @ 0x180253F00 (_ATL--CComObject_CTrustedCertificate_--CreateInstance_--_1_--dtor$1.c)
 * Callees:
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CTrustedCertificate::~CTrustedCertificate(CTrustedCertificate *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CTrustedCertificate::`vftable';
  v2 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xEu, &WPP_5b2ce69c61c93bded1cfa7bcdc70b703_Traceguids);
      v2 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v2 != &WPP_GLOBAL_Control && *(_BYTE *)(v2 + 25) >= 5u && (*(_DWORD *)(v2 + 28) & 0x20000) != 0 )
      WPP_SF_(*(_QWORD *)(v2 + 16), 0xFu, &WPP_5b2ce69c61c93bded1cfa7bcdc70b703_Traceguids);
  }
  SysFreeString(*((BSTR *)this + 9));
  SysFreeString(*((BSTR *)this + 8));
  if ( *((_BYTE *)this + 56) )
  {
    *((_BYTE *)this + 56) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  }
}
