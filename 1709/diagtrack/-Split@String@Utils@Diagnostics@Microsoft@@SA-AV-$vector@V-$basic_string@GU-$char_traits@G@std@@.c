/*
 * XREFs of ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x180059C00
 * Callers:
 *     ?ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA?AV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800593E0 (-ParseResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA-AV-$unordered_map@V-$basic_.c)
 *     ?ParseVortexEndpointDefinitionString@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAUVortexEndpointDefinition@23@@Z @ 0x180087DC8 (-ParseVortexEndpointDefinitionString@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_str.c)
 *     ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z @ 0x1800F69A8 (-ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z.c)
 *     ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180189CC8 (-ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??$emplace_back@AEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEAPEBG@Z @ 0x1800568CC (--$emplace_back@AEAPEBG@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V.c)
 *     ??$emplace_back@AEAPEBGAEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEAPEBG0@Z @ 0x180056A68 (--$emplace_back@AEAPEBGAEAPEBG@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::Utils::String::Split(__int64 *a1, wchar_t *a2, const wchar_t *a3)
{
  __int64 v5; // rdi
  wchar_t *i; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  wchar_t *v9; // [rsp+70h] [rbp+18h] BYREF
  wchar_t *v10; // [rsp+78h] [rbp+20h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( !a3 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      638LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v5 = -1LL;
  do
    ++v5;
  while ( a3[v5] );
  if ( !v5 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      641LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v10 = a2;
  if ( !a2 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      644LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  for ( i = a2; ; v10 = i )
  {
    v9 = wcsstr(i, a3);
    if ( !v9 )
      break;
    std::vector<std::wstring>::emplace_back<unsigned short const * &,unsigned short const * &>(
      a1,
      (_BYTE **)&v10,
      (_BYTE **)&v9);
    i = &v9[v5];
  }
  std::vector<std::wstring>::emplace_back<unsigned short const * &>(a1, &v10);
  return a1;
}
