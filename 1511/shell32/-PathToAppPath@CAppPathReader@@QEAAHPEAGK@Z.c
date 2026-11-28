/*
 * XREFs of ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x1800C3DA8
 * Callers:
 *     ?_CheckForRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x180079598 (-_CheckForRegisteredProgram@CShellExecute@@AEAAHXZ.c)
 *     ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x18024FDCC (-PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x18024FE3C (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 * Callees:
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x1800C3F44 (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall CAppPathReader::PathToAppPath(CAppPathReader *this, unsigned __int16 *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (int)CAppPathReader::GetStringValue(this, 0LL, a2, 0x104u) >= 0 )
  {
    StrTrimW(a2, L" ");
    PathUnquoteSpacesW(a2);
    return 1;
  }
  return v3;
}
