/*
 * XREFs of ?CheckDesktopForProtectedContent@CDataTransferBrokerCallbacks@@UEAAJPEAJPEAPEAG@Z @ 0x1803EDFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProtectedContentMessage@CScreenShooter@@SAJPEAPEAG@Z @ 0x1804DF5C4 (-GetProtectedContentMessage@CScreenShooter@@SAJPEAPEAG@Z.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::CheckDesktopForProtectedContent(
        CDataTransferBrokerCallbacks *this,
        HRESULT *phrSource,
        wchar_t **ppszErrorMessage)
{
  Windows::ApplicationModel::DataTransfer::IDataPackage *ptr; // rcx
  unsigned int v5; // ebx
  int fProtected; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->_spScreenshotDataPackage.ptr_;
  v5 = 0;
  fProtected = 0;
  DRMIsWindowProtected((HWND)ptr, &fProtected);
  if ( fProtected )
  {
    *phrSource = -2144927162;
    if ( ppszErrorMessage )
      return (unsigned int)CScreenShooter::GetProtectedContentMessage(ppszErrorMessage);
  }
  return v5;
}
