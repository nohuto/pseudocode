/*
 * XREFs of ?Initialize@CAppListHelper@@QEAAJXZ @ 0x1802E5F7C
 * Callers:
 *     ?_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802E6AB0 (-_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

HRESULT __fastcall CAppListHelper::Initialize(CAppListHelper *this)
{
  HRESULT result; // eax

  result = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0, 0LL, &this->_spidlAppsFolder._obj);
  if ( result >= 0 )
  {
    EnterCriticalSection(&this->_csHWND);
    this->_hwnd = (HWND__ *)SHCreateWorkerWindowW(CAppListHelper::s_WndProc, -3LL, 0LL, 0LL, 0LL, this);
    LeaveCriticalSection(&this->_csHWND);
    if ( this->_hwnd )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
