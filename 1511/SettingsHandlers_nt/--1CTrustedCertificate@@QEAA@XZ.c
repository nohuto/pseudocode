/*
 * XREFs of ??1CTrustedCertificate@@QEAA@XZ @ 0x18023FF18
 * Callers:
 *     _ATL::CComObject_CTrustedCertificate_::CComObject_CTrustedCertificate__::_1_::dtor$0 @ 0x18023FD93 (_ATL--CComObject_CTrustedCertificate_--CComObject_CTrustedCertificate__--_1_--dtor$0.c)
 *     ??1?$CComObject@VCTrustedCertificate@@@ATL@@UEAA@XZ @ 0x18023FEA0 (--1-$CComObject@VCTrustedCertificate@@@ATL@@UEAA@XZ.c)
 *     _ATL::CComObject_CTrustedCertificate_::_CComObject_CTrustedCertificate__::_1_::dtor$0 @ 0x18023FF04 (_ATL--CComObject_CTrustedCertificate_--_CComObject_CTrustedCertificate__--_1_--dtor$0.c)
 * Callees:
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CTrustedCertificate::~CTrustedCertificate(CTrustedCertificate *this)
{
  PVOID *v2; // rcx

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, &WPP_b9945ca3bcdb0820fa99e2d44ba1a31c_Traceguids);
      v2 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v2 != &WPP_GLOBAL_Control && *((_BYTE *)v2 + 25) >= 5u && (*((_DWORD *)v2 + 7) & 0x20000) != 0 )
      WPP_SF_((TRACEHANDLE)v2[2], 0xFu, &WPP_b9945ca3bcdb0820fa99e2d44ba1a31c_Traceguids);
  }
  SysFreeString(*((BSTR *)this + 9));
  SysFreeString(*((BSTR *)this + 8));
  if ( *((_BYTE *)this + 56) )
  {
    *((_BYTE *)this + 56) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  }
}
