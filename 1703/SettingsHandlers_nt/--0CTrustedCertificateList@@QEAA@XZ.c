/*
 * XREFs of ??0CTrustedCertificateList@@QEAA@XZ @ 0x180251E84
 * Callers:
 *     ?CreateInstance@?$CComObject@VCTrustedCertificateList@@@ATL@@SAJPEAPEAV12@@Z @ 0x1802523C0 (-CreateInstance@-$CComObject@VCTrustedCertificateList@@@ATL@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=2
CTrustedCertificateList *__fastcall CTrustedCertificateList::CTrustedCertificateList(CTrustedCertificateList *this)
{
  __int64 v2; // rcx

  *((_DWORD *)this + 2) = 0;
  memset_0((char *)this + 16, 0, 0x28uLL);
  *((_BYTE *)this + 56) = 0;
  *(_QWORD *)this = &CTrustedCertificateList::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  v2 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xCu, &WPP_2ec434ccbcf43fcbd22806a156226943_Traceguids);
      v2 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v2 != &WPP_GLOBAL_Control && *(_BYTE *)(v2 + 25) >= 5u && (*(_DWORD *)(v2 + 28) & 0x20000) != 0 )
      WPP_SF_(*(_QWORD *)(v2 + 16), 0xDu, &WPP_2ec434ccbcf43fcbd22806a156226943_Traceguids);
  }
  return this;
}
