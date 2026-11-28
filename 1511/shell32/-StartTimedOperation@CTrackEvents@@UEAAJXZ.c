/*
 * XREFs of ?StartTimedOperation@CTrackEvents@@UEAAJXZ @ 0x180516470
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 */

__int64 __fastcall CTrackEvents::StartTimedOperation(CTrackEvents *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_CTrackEvents_StartTimedOperation_Start);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  *((_DWORD *)this + 6) = 1;
  GetSystemTimeAsFileTime((LPFILETIME)this + 2);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_CTrackEvents_StartTimedOperation_Stop);
  return 0LL;
}
