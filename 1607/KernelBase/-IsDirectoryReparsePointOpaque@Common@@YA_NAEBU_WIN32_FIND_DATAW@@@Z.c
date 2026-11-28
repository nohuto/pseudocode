/*
 * XREFs of ?IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800BB490
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x1800BB500 (_anonymous_namespace_--Remover--VisitorCallback.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800BBAAC (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Common::IsDirectoryReparsePointOpaque(Common *this, const struct _WIN32_FIND_DATAW *a2)
{
  return (*(_DWORD *)this & 0x410) == 0x410 && *((_DWORD *)this + 9) != -2147483624;
}
