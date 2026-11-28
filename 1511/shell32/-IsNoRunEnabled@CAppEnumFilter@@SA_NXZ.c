/*
 * XREFs of ?IsNoRunEnabled@CAppEnumFilter@@SA_NXZ @ 0x1805AFA60
 * Callers:
 *     ?IsAppRestricted@CAppEnumFilter@@UEAA_NI@Z @ 0x180128C60 (-IsAppRestricted@CAppEnumFilter@@UEAA_NI@Z.c)
 * Callees:
 *     <none>
 */

bool CAppEnumFilter::IsNoRunEnabled(void)
{
  return (unsigned int)SHWindowsPolicy(&POLID_NoRun) != 0;
}
