/*
 * XREFs of ?LoadSharedStringResource@CGlobal@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800BBC28
 * Callers:
 *     ?InitializeReportInformation@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXAEAU_WER_REPORT_INFORMATION@@@Z @ 0x1800BE93C (-InitializeReportInformation@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXAEAU_WER_REPORT_INFORMAT.c)
 * Callees:
 *     ?_LoadSharedStringResource@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800BBD00 (-_LoadSharedStringResource@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@.c)
 */

void *__fastcall Microsoft::Diagnostics::CGlobal::LoadSharedStringResource(void *a1, UINT a2)
{
  _LoadSharedStringResource(a1, a2);
  return a1;
}
