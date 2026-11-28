/*
 * XREFs of ??$_Med3@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x1801182B8
 * Callers:
 *     ??$_Median@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x1801183E0 (--$_Median@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x18011A3B0 (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x18011ACFC (--1CbsLanguageFeature@@QEAA@XZ.c)
 *     ??4CbsLanguageFeature@@QEAAAEAV0@AEBV0@@Z @ 0x18011B1A0 (--4CbsLanguageFeature@@QEAAAEAV0@AEBV0@@Z.c)
 *     ??MCbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x18011B344 (--MCbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::_Med3<CbsLanguageFeature *>(
        __int64 a1,
        const struct CbsLanguageFeature *a2,
        const struct CbsLanguageFeature *a3)
{
  _BYTE v6[48]; // [rsp+28h] [rbp-50h] BYREF

  if ( (unsigned __int8)CbsLanguageFeature::operator<(a2, a1) )
  {
    CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v6, a2);
    CbsLanguageFeature::operator=(a2, a1);
    CbsLanguageFeature::operator=(a1, v6);
    CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v6);
  }
  if ( (unsigned __int8)CbsLanguageFeature::operator<(a3, a2) )
  {
    CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v6, a3);
    CbsLanguageFeature::operator=(a3, a2);
    CbsLanguageFeature::operator=(a2, v6);
    CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v6);
    if ( (unsigned __int8)CbsLanguageFeature::operator<(a2, a1) )
    {
      CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v6, a2);
      CbsLanguageFeature::operator=(a2, a1);
      CbsLanguageFeature::operator=(a1, v6);
      CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v6);
    }
  }
}
