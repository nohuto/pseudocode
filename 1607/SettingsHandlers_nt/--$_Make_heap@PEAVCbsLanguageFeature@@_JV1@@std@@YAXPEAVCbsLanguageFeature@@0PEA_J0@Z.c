/*
 * XREFs of ??$_Make_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@0PEA_J0@Z @ 0x180125224
 * Callers:
 *     ??$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z @ 0x1801259D8 (--$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z @ 0x180124430 (--$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@$$QEAV0@@Z @ 0x180127038 (--0CbsLanguageFeature@@QEAA@$$QEAV0@@Z.c)
 *     ??1CbsLanguageFeature@@QEAA@XZ @ 0x180127A48 (--1CbsLanguageFeature@@QEAA@XZ.c)
 */

void __fastcall std::_Make_heap<CbsLanguageFeature *,__int64,CbsLanguageFeature>(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v4; // rbp
  __int64 v5; // rdi
  __int64 v6; // rbx
  _BYTE v7[48]; // [rsp+20h] [rbp-58h] BYREF

  v2 = (unsigned __int128)((a2 - a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v4 = ((unsigned __int64)v2 >> 63) + (v2 >> 3);
  v5 = v4 / 2;
  if ( v4 / 2 > 0 )
  {
    v6 = a1 + 48 * (v4 / 2);
    do
    {
      v6 -= 48LL;
      --v5;
      CbsLanguageFeature::CbsLanguageFeature(v7, v6);
      std::_Adjust_heap<CbsLanguageFeature *,__int64,CbsLanguageFeature>(a1, v5, v4, (__int64)v7);
      CbsLanguageFeature::~CbsLanguageFeature((CbsLanguageFeature *)v7);
    }
    while ( v5 > 0 );
  }
}
