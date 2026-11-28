/*
 * XREFs of ?LoadSharedStringResource@CGlobal@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180163B1C
 * Callers:
 *     ?InitializeReportInformation@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXAEAU_WER_REPORT_INFORMATION@@@Z @ 0x1800F453C (-InitializeReportInformation@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXAEAU_WER_REPORT_INFORMAT.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadFromResource@String@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180163A84 (-LoadFromResource@String@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@GU-$char_traits@G@s.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall Microsoft::Diagnostics::CGlobal::LoadSharedStringResource(char *Src, UINT uID)
{
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *((_QWORD *)Src + 2) = 0LL;
  *((_QWORD *)Src + 3) = 7LL;
  *(_WORD *)Src = 0;
  v3 = Microsoft::Diagnostics::Utils::String::LoadFromResource(uID, Src);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      60LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\globals\\serviceglobal.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  return Src;
}
