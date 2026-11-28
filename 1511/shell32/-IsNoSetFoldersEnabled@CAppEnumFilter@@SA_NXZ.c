/*
 * XREFs of ?IsNoSetFoldersEnabled@CAppEnumFilter@@SA_NXZ @ 0x18001B6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool CAppEnumFilter::IsNoSetFoldersEnabled(void)
{
  return (unsigned int)SHWindowsPolicy(&POLID_NoSetFolders) != 0;
}
