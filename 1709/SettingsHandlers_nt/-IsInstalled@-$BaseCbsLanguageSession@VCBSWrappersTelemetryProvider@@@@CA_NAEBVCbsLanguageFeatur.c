/*
 * XREFs of ?IsInstalled@?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@CA_NAEBVCbsLanguageFeature@@@Z @ 0x180123C80
 * Callers:
 *     <none>
 * Callees:
 *     ?State@CbsFeature@@QEBA?AW4PayloadState@@XZ @ 0x180124CD8 (-State@CbsFeature@@QEBA-AW4PayloadState@@XZ.c)
 */

bool BaseCbsLanguageSession<CBSWrappersTelemetryProvider>::IsInstalled()
{
  return (unsigned int)CbsFeature::State() == 5;
}
