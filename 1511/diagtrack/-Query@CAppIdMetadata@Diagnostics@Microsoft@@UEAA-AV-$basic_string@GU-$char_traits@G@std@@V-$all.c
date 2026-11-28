/*
 * XREFs of ?Query@CAppIdMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800DD460
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __noreturn Microsoft::Diagnostics::CAppIdMetadata::Query()
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Throw_Hr(
    retaddr,
    116LL,
    (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\appidmetadata.cpp",
    (const char *)0x80004001LL);
  JUMPOUT(0x1800DD480LL);
}
