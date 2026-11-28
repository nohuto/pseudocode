/*
 * XREFs of ?CheckDesktopForProtectedContent@CDataTransferBrokerCallbacks@@UEAAJPEAJPEAPEAG@Z @ 0x1803B8A70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProtectedContentMessage@CScreenShooter@@SAJPEAPEAG@Z @ 0x1804A30D4 (-GetProtectedContentMessage@CScreenShooter@@SAJPEAPEAG@Z.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::CheckDesktopForProtectedContent(
        CDataTransferBrokerCallbacks *this,
        HRESULT *phrSource,
        wchar_t **ppszErrorMessage)
{
  HWND refCount; // rcx
  unsigned int v5; // ebx
  int fProtected; // [rsp+30h] [rbp+8h] BYREF

  refCount = (HWND)this->refCount_.refCount;
  v5 = 0;
  fProtected = 0;
  DRMIsWindowProtected(refCount, &fProtected);
  if ( fProtected )
  {
    *phrSource = -2144927162;
    if ( ppszErrorMessage )
      return (unsigned int)CScreenShooter::GetProtectedContentMessage(ppszErrorMessage);
  }
  return v5;
}
