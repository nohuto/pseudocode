/*
 * XREFs of ?UnsubscribeFromServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z @ 0x180499ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShutdownTrustedComponentForegroundControl@WindowManagementEvents@@UEAAJXZ @ 0x180499C90 (-ShutdownTrustedComponentForegroundControl@WindowManagementEvents@@UEAAJXZ.c)
 */

__int64 __fastcall WindowManagementEvents::UnsubscribeFromServices(
        WindowManagementEvents *this,
        IServiceProvider *__formal)
{
  HWND v3; // rcx

  WindowManagementEvents::ShutdownTrustedComponentForegroundControl((WindowManagementEvents *)&this->_rgPublish._parrayT);
  v3 = *(HWND *)&this->gap50;
  *(_QWORD *)&this->gap50 = 0LL;
  DestroyWindow(v3);
  return 0LL;
}
