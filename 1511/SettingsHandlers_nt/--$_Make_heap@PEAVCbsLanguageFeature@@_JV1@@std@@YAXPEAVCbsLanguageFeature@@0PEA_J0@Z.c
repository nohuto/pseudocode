/*
 * XREFs of ??$_Make_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@0PEA_J0@Z @ 0x180118004
 * Callers:
 *     ??$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z @ 0x1801189A4 (--$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z @ 0x1801171E4 (--$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x18011A3B0 (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x18011ACFC (--1CbsLanguageFeature@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Make_heap<CbsLanguageFeature *,__int64,CbsLanguageFeature>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbp
  __int64 v4; // rdi
  const struct CbsLanguageFeature *v5; // rbx
  _BYTE v6[48]; // [rsp+28h] [rbp-50h] BYREF

  v3 = (a2 - a1) / 48;
  v4 = v3 / 2;
  if ( v3 / 2 > 0 )
  {
    v5 = (const struct CbsLanguageFeature *)(a1 + 48 * (v3 / 2));
    do
    {
      --v4;
      v5 = (const struct CbsLanguageFeature *)((char *)v5 - 48);
      CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)v6, v5);
      std::_Adjust_heap<CbsLanguageFeature *,__int64,CbsLanguageFeature>(a1, v4, v3, (__int64)v6);
      CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v6);
    }
    while ( v4 > 0 );
  }
}
