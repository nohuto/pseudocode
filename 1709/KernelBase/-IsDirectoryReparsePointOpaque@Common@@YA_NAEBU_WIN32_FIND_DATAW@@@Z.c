/*
 * XREFs of ?IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800D3448
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x1800D34A0 (_anonymous_namespace_--Remover--VisitorCallback.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800D3A08 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Common::IsDirectoryReparsePointOpaque(Common *this, const struct _WIN32_FIND_DATAW *a2)
{
  return (*(_DWORD *)this & 0x410) == 0x410 && *((_DWORD *)this + 9) != -2147483624;
}
