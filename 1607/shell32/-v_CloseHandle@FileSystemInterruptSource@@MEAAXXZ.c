/*
 * XREFs of ?v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x1802EC320
 * Callers:
 *     ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x1802E9D10 (--_GFileSystemInterruptSource@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_WaitForCancelIoToComplete@FileSystemInterruptSource@@AEAAXXZ @ 0x1802EC2BC (-_WaitForCancelIoToComplete@FileSystemInterruptSource@@AEAAXXZ.c)
 */

void __fastcall FileSystemInterruptSource::v_CloseHandle(_OVERLAPPED *this)
{
  void *InternalHigh; // rcx
  HANDLE hEvent; // rcx
  void *v4; // rcx

  InternalHigh = (void *)this[5].InternalHigh;
  if ( InternalHigh != (void *)-1LL && this[70].hEvent != (HANDLE)-1LL )
  {
    CancelIoEx(InternalHigh, this + 70);
    FileSystemInterruptSource::_WaitForCancelIoToComplete((FileSystemInterruptSource *)this);
    this[70].hEvent = (HANDLE)-1LL;
  }
  hEvent = this[1].hEvent;
  if ( hEvent != (HANDLE)-1LL )
  {
    CloseHandle(hEvent);
    this[1].hEvent = (HANDLE)-1LL;
  }
  v4 = (void *)this[5].InternalHigh;
  if ( v4 != (void *)-1LL )
  {
    CloseHandle(v4);
    this[5].InternalHigh = -1LL;
  }
}
