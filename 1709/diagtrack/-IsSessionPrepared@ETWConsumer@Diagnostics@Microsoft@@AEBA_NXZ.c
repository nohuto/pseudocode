/*
 * XREFs of ?IsSessionPrepared@ETWConsumer@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180123FF4
 * Callers:
 *     ?DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x180121F80 (-DisableProvider@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 *     ?ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180126650 (-ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV-$set@U_GUID@@ULessGuid@@V-$alloc.c)
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0@Z @ 0x1801268B8 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 *     ?UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180127890 (-UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F58 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z @ 0x180033778 (-WaitForSingleObject@Os@Utils@Diagnostics@Microsoft@@SAJPEAXKJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::ETWConsumer::IsSessionPrepared(Microsoft::Diagnostics::ETWConsumer *this)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 600) )
    return 0;
  v2 = Microsoft::Diagnostics::Utils::Os::WaitForSingleObject(*((void **)this + 76), 0x2710u, 0x800705B4);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      136LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EtwConsumer.h",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  return 1;
}
