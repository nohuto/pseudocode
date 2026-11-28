/*
 * XREFs of ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800CDF50
 * Callers:
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x1800CE0C4 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800CE1BC (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800CD928 (-IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 */

bool __fastcall Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(
        Common::DirectoryTreeWalker *this,
        struct _WIN32_FIND_DATAW *a2)
{
  unsigned __int8 *v2; // r8
  int v3; // eax

  if ( Common::IsDirectoryReparsePointOpaque((Common *)a2, a2) )
    LOBYTE(v3) = 0;
  else
    return (*v2 >> 4) & 1;
  return v3;
}
