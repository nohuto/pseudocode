/*
 * XREFs of ?IsInstalled@?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@CA_NAEBVCbsLanguageFeature@@@Z @ 0x1801117B0
 * Callers:
 *     <none>
 * Callees:
 *     ?State@CbsFeature@@QEBA?AW4PayloadState@@XZ @ 0x1801128E4 (-State@CbsFeature@@QEBA-AW4PayloadState@@XZ.c)
 */

bool BaseCbsLanguageSession<CBSWrappersTelemetryProvider>::IsInstalled()
{
  return (unsigned int)CbsFeature::State() == 5;
}
