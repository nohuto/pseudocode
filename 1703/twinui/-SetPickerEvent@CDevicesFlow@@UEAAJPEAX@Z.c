/*
 * XREFs of ?SetPickerEvent@CDevicesFlow@@UEAAJPEAX@Z @ 0x1803F57D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CDevicesFlow::SetPickerEvent(CDevicesFlow *this, void *hPickerEvent)
{
  void **p_hPrintMtaUsageCookie; // rdi
  unsigned int v3; // ebx
  HANDLE CurrentProcess; // rax

  p_hPrintMtaUsageCookie = (void **)&this->_hPrintMtaUsageCookie;
  v3 = 0;
  if ( this->_hPrintMtaUsageCookie )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    CurrentProcess = GetCurrentProcess();
    if ( !DuplicateHandle(CurrentProcess, hPickerEvent, CurrentProcess, p_hPrintMtaUsageCookie, 0, 0, 2u) )
      return (unsigned int)ResultFromKnownLastError();
  }
  return v3;
}
