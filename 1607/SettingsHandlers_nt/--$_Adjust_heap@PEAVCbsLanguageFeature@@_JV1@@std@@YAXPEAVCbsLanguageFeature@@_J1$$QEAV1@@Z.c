/*
 * XREFs of ??$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z @ 0x180124430
 * Callers:
 *     ??$_Make_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@0PEA_J0@Z @ 0x180125224 (--$_Make_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@0PEA_J0@Z.c)
 *     ??$_Pop_heap_0@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x180125684 (--$_Pop_heap_0@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 * Callees:
 *     ??4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z @ 0x180127EB4 (--4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??MCbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x180128050 (--MCbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall std::_Adjust_heap<CbsLanguageFeature *,__int64,CbsLanguageFeature>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 i; // rdi

  v4 = 2 * a2 + 2;
  for ( i = a2; v4 < a3; v4 = 2 * v4 + 2 )
  {
    if ( (unsigned __int8)CbsLanguageFeature::operator<(a1 + 48 * v4, a1 + 48 * v4 - 48) )
      --v4;
    CbsLanguageFeature::operator=(a1 + 48 * i, a1 + 48 * v4);
    i = v4;
  }
  if ( v4 == a3 )
  {
    CbsLanguageFeature::operator=(a1 + 48 * i, 48 * a3 + a1 - 48);
    i = a3 - 1;
  }
  return std::_Push_heap<CbsLanguageFeature *,__int64,CbsLanguageFeature>(a1, i, a2, a4);
}
