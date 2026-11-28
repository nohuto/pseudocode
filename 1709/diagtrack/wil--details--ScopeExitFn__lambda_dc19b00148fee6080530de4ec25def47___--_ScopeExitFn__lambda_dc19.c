/*
 * XREFs of wil::details::ScopeExitFn__lambda_dc19b00148fee6080530de4ec25def47___::_ScopeExitFn__lambda_dc19b00148fee6080530de4ec25def47___ @ 0x18000BA3C
 * Callers:
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z @ 0x1800A95D0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_1_::dtor$7 @ 0x1800AA0F4 (_Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_1_--dtor$7.c)
 * Callees:
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x180009308 (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18000A348 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_dc19b00148fee6080530de4ec25def47___::_ScopeExitFn__lambda_dc19b00148fee6080530de4ec25def47___(
        __int64 a1)
{
  _QWORD v1[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    std::wstring::operator std::basic_string_view<unsigned short>(*(_QWORD **)a1, v1);
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory();
  }
}
