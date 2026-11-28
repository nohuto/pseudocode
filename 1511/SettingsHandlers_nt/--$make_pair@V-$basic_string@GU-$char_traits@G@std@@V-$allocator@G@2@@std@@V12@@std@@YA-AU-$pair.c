/*
 * XREFs of ??$make_pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18011961C
 * Callers:
 *     ?GetCapabilityNameLanguagePair@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x18011CDC0 (-GetCapabilityNameLanguagePair@@YA-AU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     _lambda_121023eaf52d2d6101d8d83b3bf0768a_::operator() @ 0x180267DB8 (_lambda_121023eaf52d2d6101d8d83b3bf0768a_--operator().c)
 *     _lambda_c8211d380aff1d728c863b652a9527f2_::operator() @ 0x180268168 (_lambda_c8211d380aff1d728c863b652a9527f2_--operator().c)
 *     GetApplicationIdOfTile @ 0x180268CD4 (GetApplicationIdOfTile.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@$$QEAU01@PEAPEAX@Z @ 0x1801168B8 (--$-0V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V01@@-$pair@V-$basic_string@G.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18011A030 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x180229484 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::make_pair<std::wstring,std::wstring>(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v6[32]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-38h] BYREF

  std::wstring::wstring(v6, a2);
  std::wstring::wstring(v7, a3);
  std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>(a1, (__int64)v6);
  std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v6);
  return a1;
}
