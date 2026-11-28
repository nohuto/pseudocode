/*
 * XREFs of ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x1800FF7E8
 * Callers:
 *     ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x1800FF5BC (-TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x1801F99E4 (-PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1801FA104 (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 * Callees:
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x1800C85BC (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall CAppPathReader::PathToAppPath(HKEY *this, unsigned __int16 *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( CAppPathReader::GetStringValue(this, 0LL, a2, 0x104u) >= 0 )
  {
    StrTrimW(a2, L" ");
    PathUnquoteSpacesW(a2);
    return 1;
  }
  return v3;
}
