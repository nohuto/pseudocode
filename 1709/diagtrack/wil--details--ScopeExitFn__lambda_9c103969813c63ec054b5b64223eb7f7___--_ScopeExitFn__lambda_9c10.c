/*
 * XREFs of wil::details::ScopeExitFn__lambda_9c103969813c63ec054b5b64223eb7f7___::_ScopeExitFn__lambda_9c103969813c63ec054b5b64223eb7f7___ @ 0x18000D918
 * Callers:
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x1800EC210 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_t.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ZipOutputDirectory_::_1_::dtor$1 @ 0x1800EC463 (_Microsoft--Diagnostics--EscalationWorkItem--ZipOutputDirectory_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x180009308 (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18000A348 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_9c103969813c63ec054b5b64223eb7f7___::_ScopeExitFn__lambda_9c103969813c63ec054b5b64223eb7f7___(
        __int64 a1)
{
  _QWORD *v1; // rcx
  int v2; // eax
  _QWORD v3[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = *(_QWORD **)a1;
    if ( v1[2] )
    {
      std::wstring::operator std::basic_string_view<unsigned short>(v1, v3);
      v2 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory();
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          812LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v2);
    }
  }
}
