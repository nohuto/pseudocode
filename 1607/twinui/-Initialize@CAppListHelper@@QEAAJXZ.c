/*
 * XREFs of ?Initialize@CAppListHelper@@QEAAJXZ @ 0x1803F3464
 * Callers:
 *     ?_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803F3FD4 (-_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

HRESULT __fastcall CAppListHelper::Initialize(CAppListHelper *this)
{
  HRESULT result; // eax

  result = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0, 0LL, (LPITEMIDLIST *)this + 3);
  if ( result >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    *((_QWORD *)this + 2) = SHCreateWorkerWindowW(CAppListHelper::s_WndProc, -3LL, 0LL, 0LL, 0LL, this);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    if ( *((_QWORD *)this + 2) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
