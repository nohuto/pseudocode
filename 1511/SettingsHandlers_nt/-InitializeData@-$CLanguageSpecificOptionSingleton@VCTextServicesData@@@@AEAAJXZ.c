/*
 * XREFs of ?InitializeData@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJXZ @ 0x180101D90
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJPEBG@Z @ 0x1800FE340 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJPEBG.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@VCTextServicesData@@@?$shared_ptr@VCTextServicesData@@@std@@AEAAXPEAVCTextServicesData@@@Z @ 0x1800F8734 (--$_Resetp@VCTextServicesData@@@-$shared_ptr@VCTextServicesData@@@std@@AEAAXPEAVCTextServicesDat.c)
 *     ??4?$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180109104 (--4-$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z @ 0x18012BB5C (-CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z.c)
 */

__int64 CLanguageSpecificOptionSingleton<CTextServicesData>::InitializeData()
{
  const unsigned __int16 *v0; // rcx
  int v1; // ebx
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v4[2]; // [rsp+20h] [rbp-18h] BYREF
  struct CTextServicesData *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  v0 = (const unsigned __int16 *)&qword_1803A34D0;
  if ( (unsigned __int64)qword_1803A34E8 >= 8 )
    v0 = qword_1803A34D0;
  v1 = CTextServicesData::CreateInstance(v0, &v5);
  if ( v1 >= 0 )
  {
    v2 = (std::_Ref_count_base *)*((_QWORD *)&xmmword_1803A34C0 + 1);
    xmmword_1803A34C0 = 0uLL;
    if ( v2 )
      std::_Ref_count_base::_Decref(v2);
    *(_OWORD *)v4 = 0LL;
    std::shared_ptr<CTextServicesData>::_Resetp<CTextServicesData>((__int64)v4, v5);
    std::shared_ptr<CTextServicesData>::operator=(&xmmword_1803A34C0, v4);
    if ( v4[1] )
      std::_Ref_count_base::_Decref(v4[1]);
  }
  return (unsigned int)v1;
}
