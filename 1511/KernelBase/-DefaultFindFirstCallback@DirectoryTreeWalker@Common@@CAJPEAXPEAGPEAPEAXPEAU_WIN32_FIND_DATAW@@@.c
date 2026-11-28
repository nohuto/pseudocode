/*
 * XREFs of ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800BB550
 * Callers:
 *     <none>
 * Callees:
 *     FindFirstFileW @ 0x18000D480 (FindFirstFileW.c)
 */

DWORD __fastcall Common::DirectoryTreeWalker::DefaultFindFirstCallback(
        void *a1,
        unsigned __int16 *a2,
        void **a3,
        struct _WIN32_FIND_DATAW *a4)
{
  HANDLE FirstFileW; // rax

  FirstFileW = FindFirstFileW(a2, a4);
  if ( FirstFileW == (HANDLE)-1LL )
    return GetLastError();
  *a3 = FirstFileW;
  return 0;
}
