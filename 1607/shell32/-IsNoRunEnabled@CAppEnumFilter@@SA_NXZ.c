/*
 * XREFs of ?IsNoRunEnabled@CAppEnumFilter@@SA_NXZ @ 0x180125F10
 * Callers:
 *     ?IsAppRestricted@CAppEnumFilter@@UEAA_NI@Z @ 0x180125DC0 (-IsAppRestricted@CAppEnumFilter@@UEAA_NI@Z.c)
 * Callees:
 *     <none>
 */

bool CAppEnumFilter::IsNoRunEnabled(void)
{
  return (unsigned int)SHWindowsPolicy(&POLID_NoRun) != 0;
}
