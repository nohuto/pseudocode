/*
 * XREFs of ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z @ 0x1800CDBC0
 * Callers:
 *     <none>
 * Callees:
 *     FindClose @ 0x180024620 (FindClose.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::DefaultFindCloseCallback(void *a1, void *a2)
{
  FindClose(a2);
  return 0LL;
}
