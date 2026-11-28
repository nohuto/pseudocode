/*
 * XREFs of ??$_Med3@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x1801254C0
 * Callers:
 *     ??$_Median@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x1801255B8 (--$_Median@PEAVCbsLanguageFeature@@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x180127038 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x180127A48 (--1CbsLanguageFeature@@QEAA@XZ.c)
 *     ??4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z @ 0x180127EB4 (--4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??MCbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x180128050 (--MCbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 */

void __fastcall std::_Med3<CbsLanguageFeature *>(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v6[48]; // [rsp+20h] [rbp-58h] BYREF

  if ( (unsigned __int8)CbsLanguageFeature::operator<(a2, a1) )
  {
    CbsLanguageFeature::CbsLanguageFeature(v6, a2);
    CbsLanguageFeature::operator=(a2, a1);
    CbsLanguageFeature::operator=(a1, v6);
    CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v6);
  }
  if ( (unsigned __int8)CbsLanguageFeature::operator<(a3, a2) )
  {
    CbsLanguageFeature::CbsLanguageFeature(v6, a3);
    CbsLanguageFeature::operator=(a3, a2);
    CbsLanguageFeature::operator=(a2, v6);
    CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v6);
    if ( (unsigned __int8)CbsLanguageFeature::operator<(a2, a1) )
    {
      CbsLanguageFeature::CbsLanguageFeature(v6, a2);
      CbsLanguageFeature::operator=(a2, a1);
      CbsLanguageFeature::operator=(a1, v6);
      CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v6);
    }
  }
}
