/*
 * XREFs of ??0CTrustedCertificateList@@QEAA@XZ @ 0x1802AFD30
 * Callers:
 *     ?CreateInstance@?$CComObject@VCTrustedCertificateList@@@ATL@@SAJPEAPEAV12@@Z @ 0x1802B01C8 (-CreateInstance@-$CComObject@VCTrustedCertificateList@@@ATL@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=2
CTrustedCertificateList *__fastcall CTrustedCertificateList::CTrustedCertificateList(CTrustedCertificateList *this)
{
  PVOID *v2; // rcx

  *((_DWORD *)this + 2) = 0;
  memset_0((char *)this + 16, 0, 0x28uLL);
  *((_BYTE *)this + 56) = 0;
  *(_QWORD *)this = &IConnectionInfoListInternal::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, &WPP_2ec434ccbcf43fcbd22806a156226943_Traceguids);
      v2 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v2 != &WPP_GLOBAL_Control && *((_BYTE *)v2 + 25) >= 5u && (*((_DWORD *)v2 + 7) & 0x20000) != 0 )
      WPP_SF_((TRACEHANDLE)v2[2], 0xDu, &WPP_2ec434ccbcf43fcbd22806a156226943_Traceguids);
  }
  return this;
}
