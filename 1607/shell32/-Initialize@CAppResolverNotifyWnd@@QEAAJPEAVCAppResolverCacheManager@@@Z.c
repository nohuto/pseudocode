/*
 * XREFs of ?Initialize@CAppResolverNotifyWnd@@QEAAJPEAVCAppResolverCacheManager@@@Z @ 0x180058644
 * Callers:
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800F83D0 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     ?Destroy@CAppResolverNotifyWnd@@QEAAXXZ @ 0x1800586CC (-Destroy@CAppResolverNotifyWnd@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall CAppResolverNotifyWnd::Initialize(CAppResolverNotifyWnd *this, struct CAppResolverCacheManager *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  int Error; // ebx
  __int64 v7; // rcx

  CAppResolverNotifyWnd::Destroy(this);
  if ( !*((_QWORD *)this + 1) )
    *((_QWORD *)this + 1) = a2;
  v4 = SHCreateWorkerWindowW(CAppResolverNotifyWnd::s_WndProc, -3LL, 0LL, 0LL, 0LL, this);
  *(_QWORD *)this = v4;
  if ( v4 )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError(v5);
    if ( Error < 0 )
    {
LABEL_10:
      CAppResolverNotifyWnd::Destroy(this);
      return (unsigned int)Error;
    }
  }
  if ( !SetWindowTextW(*(HWND *)this, L"AppResolver_NotifyWnd") )
    Error = ResultFromKnownLastError(v7);
  if ( Error < 0 )
    goto LABEL_10;
  return (unsigned int)Error;
}
