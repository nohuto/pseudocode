/*
 * XREFs of ??$_Push_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z @ 0x180125724
 * Callers:
 *     ??$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z @ 0x180124430 (--$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z.c)
 * Callees:
 *     ??4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z @ 0x180127EB4 (--4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??MCbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x180128050 (--MCbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall std::_Push_heap<CbsLanguageFeature *,__int64,CbsLanguageFeature>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  bool i; // cc
  __int64 v10; // rdi

  v4 = a2;
  v5 = (a2 - 1) / 2;
  for ( i = a3 < a2; ; i = a3 < v10 )
  {
    v10 = v5;
    if ( !i || !(unsigned __int8)CbsLanguageFeature::operator<(a1 + 48 * v5, a4) )
      break;
    CbsLanguageFeature::operator=(a1 + 48 * v4, a1 + 48 * v10);
    v4 = v10;
    v5 = (v10 - 1) / 2;
  }
  return CbsLanguageFeature::operator=(a1 + 48 * v4, a4);
}
