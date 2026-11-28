/*
 * XREFs of ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x1800146A8
 * Callers:
 *     ?ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@PEBG@Z @ 0x1800122D0 (-ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$unordered_map@V-$basic_strin.c)
 *     ?Load@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037B10 (-Load@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@CSchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18006EEB4 (-Load@CSchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18006F0C8 (-ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_string@G.c)
 *     ?ParseSelectFieldsAttribute@CTransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z @ 0x18012CFC4 (-ParseSelectFieldsAttribute@CTransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z.c)
 *     ?ParseClusterProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18014E540 (-ParseClusterProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@GU-$char.c)
 * Callees:
 *     ??$emplace_back@AEAPEBGAEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEAPEBG0@Z @ 0x1800147CC (--$emplace_back@AEAPEBGAEAPEBG@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ??$emplace_back@AEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEAPEBG@Z @ 0x180014924 (--$emplace_back@AEAPEBG@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::String::Split(_QWORD *a1, const wchar_t *a2, const wchar_t *a3)
{
  __int64 v5; // rdi
  const wchar_t *i; // rcx
  _QWORD v8[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  wchar_t *v10; // [rsp+78h] [rbp+20h] BYREF

  v8[1] = -2LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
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
      (void *)0x26E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x80070057LL,
      1);
    JUMPOUT(0x18009B24ALL);
  }
  v8[0] = a2;
  for ( i = a2; ; v8[0] = i )
  {
    v10 = wcsstr(i, a3);
    if ( !v10 )
      break;
    std::vector<std::wstring>::emplace_back<unsigned short const * &,unsigned short const * &>(a1, v8, &v10);
    i = &v10[v5];
  }
  std::vector<std::wstring>::emplace_back<unsigned short const * &>(a1, v8);
  return a1;
}
