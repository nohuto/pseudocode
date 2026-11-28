/*
 * XREFs of ??$_Adjust_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@_J1$$QEAV1@@Z @ 0x18011EA9C
 * Callers:
 *     ??$_Make_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@0PEA_J0@Z @ 0x18011F884 (--$_Make_heap@PEAVCbsLanguageFeature@@_JV1@@std@@YAXPEAVCbsLanguageFeature@@0PEA_J0@Z.c)
 *     ??$_Pop_heap_0@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z @ 0x18011FEA0 (--$_Pop_heap_0@PEAVCbsLanguageFeature@@V1@@std@@YAXPEAVCbsLanguageFeature@@00@Z.c)
 * Callees:
 *     ??4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z @ 0x18012202C (--4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??MCbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x18012213C (--MCbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall std::_Adjust_heap<CbsLanguageFeature *,__int64,CbsLanguageFeature>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  __int64 i; // rbx
  __int64 v10; // rdi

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
  if ( a2 < i )
  {
    do
    {
      v10 = (i - 1) / 2;
      if ( !(unsigned __int8)CbsLanguageFeature::operator<(a1 + 48 * v10, a4) )
        break;
      CbsLanguageFeature::operator=(a1 + 48 * i, a1 + 48 * v10);
      i = (i - 1) / 2;
    }
    while ( a2 < v10 );
  }
  return CbsLanguageFeature::operator=(a1 + 48 * i, a4);
}
