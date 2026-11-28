/*
 * XREFs of ?StartBackgroundLoad@PermissionsController@@IEAAJXZ @ 0x1804ED65C
 * Callers:
 *     ?Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z @ 0x1804ED5F4 (-Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1802E9A74 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

__int64 __fastcall PermissionsController::StartBackgroundLoad(PermissionsController *this)
{
  int Error; // ebx

  _InterlockedIncrement((volatile signed __int32 *)&this->_cRef);
  if ( SHCreateThread(PermissionsController::s_BackgroundLoader, this, 0x1000u, 0LL) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      CSafeElementProxy::Release(this);
  }
  return (unsigned int)Error;
}
