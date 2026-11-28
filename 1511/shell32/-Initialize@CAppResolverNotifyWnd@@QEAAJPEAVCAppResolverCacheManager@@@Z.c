/*
 * XREFs of ?Initialize@CAppResolverNotifyWnd@@QEAAJPEAVCAppResolverCacheManager@@@Z @ 0x18006B52C
 * Callers:
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800A43A4 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     ?Destroy@CAppResolverNotifyWnd@@QEAAXXZ @ 0x18006B1C0 (-Destroy@CAppResolverNotifyWnd@@QEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CAppResolverNotifyWnd::Initialize(HWND *this, struct CAppResolverCacheManager *a2)
{
  __int64 v4; // rax
  int Error; // ebx

  CAppResolverNotifyWnd::Destroy(this);
  if ( !this[1] )
    this[1] = (HWND)a2;
  v4 = SHCreateWorkerWindowW(CAppResolverNotifyWnd::s_WndProc, -3LL, 0LL, 0LL, 0LL, this);
  *this = (HWND)v4;
  if ( v4 )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
LABEL_10:
      CAppResolverNotifyWnd::Destroy(this);
      return (unsigned int)Error;
    }
  }
  if ( !SetWindowTextW(*this, L"AppResolver_NotifyWnd") )
    Error = ResultFromKnownLastError();
  if ( Error < 0 )
    goto LABEL_10;
  return (unsigned int)Error;
}
