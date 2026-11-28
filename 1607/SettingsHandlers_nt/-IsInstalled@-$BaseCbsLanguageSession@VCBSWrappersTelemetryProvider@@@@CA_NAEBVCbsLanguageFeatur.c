/*
 * XREFs of ?IsInstalled@?$BaseCbsLanguageSession@VCBSWrappersTelemetryProvider@@@@CA_NAEBVCbsLanguageFeature@@@Z @ 0x18012A8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?State@CbsFeature@@QEBA?AW4PayloadState@@XZ @ 0x18012BC5C (-State@CbsFeature@@QEBA-AW4PayloadState@@XZ.c)
 */

bool BaseCbsLanguageSession<CBSWrappersTelemetryProvider>::IsInstalled()
{
  return (unsigned int)CbsFeature::State() == 5;
}
