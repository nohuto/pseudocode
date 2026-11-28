/*
 * XREFs of ??4LanguageFeaturesRegistrar@@QEAAAEAV0@$$QEAV0@@Z @ 0x1801341E4
 * Callers:
 *     ??$swap@VLanguageFeaturesRegistrar@@@std@@YAXAEAVLanguageFeaturesRegistrar@@0@Z @ 0x180133DC8 (--$swap@VLanguageFeaturesRegistrar@@@std@@YAXAEAVLanguageFeaturesRegistrar@@0@Z.c)
 * Callees:
 *     ??1?$vector@PEAVUDPEntry@@V?$allocator@PEAVUDPEntry@@@std@@@std@@QEAA@XZ @ 0x180017358 (--1-$vector@PEAVUDPEntry@@V-$allocator@PEAVUDPEntry@@@std@@@std@@QEAA@XZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x180135F14 (-clear@-$_Tree@V-$_Tmap_traits@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLa.c)
 */

_QWORD *__fastcall LanguageFeaturesRegistrar::operator=(_QWORD *a1, _QWORD *a2)
{
  __int64 *v4; // r14
  __int64 *v5; // rsi
  __int64 v6; // r8
  __int64 v7; // rcx

  if ( a2 != a1 )
  {
    v4 = a2 + 3;
    v5 = a1 + 3;
    if ( a1 + 3 != a2 + 3 )
    {
      std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::clear(a1 + 3);
      v6 = *v5;
      *v5 = *v4;
      *v4 = v6;
      v7 = v5[1];
      v5[1] = v4[1];
      v4[1] = v7;
    }
    std::vector<UDPEntry *>::~vector<UDPEntry *>((__int64)a1);
    *a1 = *a2;
    a1[1] = a2[1];
    a1[2] = a2[2];
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  return a1;
}
