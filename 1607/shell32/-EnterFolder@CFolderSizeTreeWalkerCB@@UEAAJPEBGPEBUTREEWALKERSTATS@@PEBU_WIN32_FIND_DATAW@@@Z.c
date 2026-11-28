/*
 * XREFs of ?EnterFolder@CFolderSizeTreeWalkerCB@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@@Z @ 0x18048CD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderSizeTreeWalkerCB::EnterFolder(
        CFolderSizeTreeWalkerCB *this,
        const unsigned __int16 *a2,
        const struct TREEWALKERSTATS *a3,
        const struct _WIN32_FIND_DATAW *a4)
{
  __int64 v4; // rdx

  v4 = *((_QWORD *)this + 2);
  if ( *(_DWORD *)(v4 + 8) )
    *(_DWORD *)(v4 + 36) = *((_DWORD *)this + 7) + *((_DWORD *)a3 + 1);
  return *(_DWORD *)(*((_QWORD *)this + 2) + 8LL) == 0 ? 0x80004005 : 0;
}
