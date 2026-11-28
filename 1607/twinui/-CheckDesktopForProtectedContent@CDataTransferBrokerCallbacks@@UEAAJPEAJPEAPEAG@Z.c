/*
 * XREFs of ?CheckDesktopForProtectedContent@CDataTransferBrokerCallbacks@@UEAAJPEAJPEAPEAG@Z @ 0x1804D6240
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProtectedContentMessage@CScreenShooter@@SAJPEAPEAG@Z @ 0x1805AC25C (-GetProtectedContentMessage@CScreenShooter@@SAJPEAPEAG@Z.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::CheckDesktopForProtectedContent(
        CDataTransferBrokerCallbacks *this,
        int *a2,
        unsigned __int16 **a3)
{
  HWND v3; // rcx
  unsigned int v5; // ebx
  BOOL v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = (HWND)*((_QWORD *)this + 11);
  v5 = 0;
  v8 = 0;
  DRMIsWindowProtected(v3, &v8);
  if ( v8 )
  {
    *a2 = -2144927162;
    if ( a3 )
      return (unsigned int)CScreenShooter::GetProtectedContentMessage(a3);
  }
  return v5;
}
