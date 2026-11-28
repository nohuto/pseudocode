/*
 * XREFs of ??$make_pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18010E7B8
 * Callers:
 *     ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x180110FBC (-GetCapabilityNameLanguagePair@@YA-AU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     _lambda_2d379c92ac0de807ed37b5517ab2db16_::operator() @ 0x18027FB64 (_lambda_2d379c92ac0de807ed37b5517ab2db16_--operator().c)
 *     _lambda_38f8c80856c5238cb3ae2315b488e014_::operator() @ 0x18027FC5C (_lambda_38f8c80856c5238cb3ae2315b488e014_--operator().c)
 *     GetApplicationIdOfTile @ 0x180280A68 (GetApplicationIdOfTile.c)
 * Callees:
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0PEAPEAX@Z @ 0x18005781C (--$-0V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V01@@-$pair@V-$basic_string@G.c)
 */

_QWORD *__fastcall std::make_pair<std::wstring,std::wstring>(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>(a1, a2, a3);
  return a1;
}
