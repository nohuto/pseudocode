/*
 * XREFs of ?StartTimedOperation@CTrackEvents@@UEAAJXZ @ 0x18047C930
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 */

__int64 __fastcall CTrackEvents::StartTimedOperation(CTrackEvents *this)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &ShellTraceId_CTrackEvents_StartTimedOperation_Start);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  *((_DWORD *)this + 6) = 1;
  GetSystemTimeAsFileTime((LPFILETIME)this + 2);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTraceId_CTrackEvents_StartTimedOperation_Stop);
  return 0LL;
}
