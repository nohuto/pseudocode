/*
 * XREFs of ?LoadSharedStringResource@CGlobal@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180082DF0
 * Callers:
 *     ?InitializeReportInformation@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXAEAU_WER_REPORT_INFORMATION@@@Z @ 0x1800A9690 (-InitializeReportInformation@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXAEAU_WER_REPORT_INFORMAT.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadStringFromResource@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180082EA0 (-LoadStringFromResource@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@GU-$char_traits@G@st.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CGlobal::LoadSharedStringResource(__int64 a1, UINT a2)
{
  _WORD *v3; // rax
  int StringFromResource; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( *(_QWORD *)(a1 + 24) < 8uLL )
    v3 = (_WORD *)a1;
  else
    v3 = *(_WORD **)a1;
  *v3 = 0;
  StringFromResource = Microsoft::Diagnostics::Utils::LoadStringFromResource(a2);
  if ( StringFromResource < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      38LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\serviceglobal.cpp",
      (const char *)(unsigned int)StringFromResource);
    __debugbreak();
  }
  return a1;
}
