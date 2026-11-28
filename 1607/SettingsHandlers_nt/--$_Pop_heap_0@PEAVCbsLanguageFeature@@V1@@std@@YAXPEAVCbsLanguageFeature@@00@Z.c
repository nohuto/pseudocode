/*
 * XREFs of ??$_Pop_heap_0@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x180125684
 * Callers:
 *     ??$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z @ 0x1801259D8 (--$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z @ 0x180124430 (--$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x180127038 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x180127A48 (--1CbsLanguageFeature@@QEAA@XZ.c)
 *     ??4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z @ 0x180127EB4 (--4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z.c)
 */

void __fastcall std::_Pop_heap_0<CbsLanguageFeature *,CbsLanguageFeature>(__int64 a1, __int64 a2)
{
  _BYTE v4[48]; // [rsp+20h] [rbp-48h] BYREF

  CbsLanguageFeature::CbsLanguageFeature(v4, a2 - 48);
  CbsLanguageFeature::operator=(a2 - 48, a1);
  std::_Adjust_heap<CbsLanguageFeature *,__int64,CbsLanguageFeature>(a1, 0LL, (a2 - a1 - 48) / 48, (__int64)v4);
  CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v4);
}
