/*
 * XREFs of ?Query@CAppIdMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180106A80
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __noreturn Microsoft::Diagnostics::CAppIdMetadata::Query()
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Throw_Hr(
    retaddr,
    (void *)0x39,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
    (const char *)0x80004001LL);
  JUMPOUT(0x180106AA0LL);
}
