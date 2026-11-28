/*
 * XREFs of ?IsNoSetFoldersEnabled@CAppEnumFilter@@SA_NXZ @ 0x180125EE0
 * Callers:
 *     ?IsAppRestricted@CAppEnumFilter@@UEAA_NI@Z @ 0x180125DC0 (-IsAppRestricted@CAppEnumFilter@@UEAA_NI@Z.c)
 * Callees:
 *     <none>
 */

bool CAppEnumFilter::IsNoSetFoldersEnabled(void)
{
  return (unsigned int)SHWindowsPolicy(&POLID_NoSetFolders) != 0;
}
