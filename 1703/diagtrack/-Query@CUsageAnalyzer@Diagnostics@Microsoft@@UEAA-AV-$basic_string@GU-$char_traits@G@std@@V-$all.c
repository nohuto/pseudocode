/*
 * XREFs of ?Query@CUsageAnalyzer@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E0D30
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __noreturn Microsoft::Diagnostics::CUsageAnalyzer::Query()
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x26,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UsageAnalyzer.h",
    (const char *)0x80004001LL);
  JUMPOUT(0x1800E0D50LL);
}
