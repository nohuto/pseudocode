/*
 * XREFs of ?Release@CRefThread@@UEAAKXZ @ 0x1803DFAD0
 * Callers:
 *     ?Release@CDuiRefThread@@UEAAKXZ @ 0x1803DFAC0 (-Release@CDuiRefThread@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRefThread::Release(CRefThread *this)
{
  DWORD idThread; // esi
  void *hEvent; // rdi
  unsigned __int32 v3; // ebx

  idThread = this->_idThread;
  hEvent = this->_hEvent;
  v3 = _InterlockedDecrement(this->_pcRef);
  if ( !v3 )
    ((void (__fastcall *)(CRefThread *, __int64))this->~CRefThread)(this, 1LL);
  if ( idThread != GetCurrentThreadId() )
  {
    if ( hEvent )
      SetEvent(hEvent);
    else
      PostThreadMessageW(idThread, 0, 0LL, 0LL);
  }
  return v3;
}
