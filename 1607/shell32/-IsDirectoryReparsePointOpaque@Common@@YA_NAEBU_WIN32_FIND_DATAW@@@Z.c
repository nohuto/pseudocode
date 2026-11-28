/*
 * XREFs of ?IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x18052BB6C
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x18052BC30 (_anonymous_namespace_--Remover--VisitorCallback.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x18052C1B0 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Common::IsDirectoryReparsePointOpaque(Common *this, const struct _WIN32_FIND_DATAW *a2)
{
  return (*(_DWORD *)this & 0x410) == 0x410 && *((_DWORD *)this + 9) != -2147483624;
}
