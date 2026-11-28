/*
 * XREFs of ?UnsubscribeFromServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z @ 0x180565AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShutdownTrustedComponentForegroundControl@WindowManagementEvents@@UEAAJXZ @ 0x1805658C0 (-ShutdownTrustedComponentForegroundControl@WindowManagementEvents@@UEAAJXZ.c)
 */

__int64 __fastcall WindowManagementEvents::UnsubscribeFromServices(
        WindowManagementEvents *this,
        struct IServiceProvider *a2)
{
  HWND v3; // rcx

  WindowManagementEvents::ShutdownTrustedComponentForegroundControl((WindowManagementEvents *)((char *)this + 48));
  v3 = (HWND)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  DestroyWindow(v3);
  return 0LL;
}
