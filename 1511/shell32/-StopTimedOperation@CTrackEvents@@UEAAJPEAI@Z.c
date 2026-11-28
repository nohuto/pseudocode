/*
 * XREFs of ?StopTimedOperation@CTrackEvents@@UEAAJPEAI@Z @ 0x1805164F0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 */

__int64 __fastcall CTrackEvents::StopTimedOperation(CTrackEvents *this, unsigned int *a2)
{
  unsigned int v4; // edi
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_CTrackEvents_StopTimedOperation_Start);
  v4 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( *((_DWORD *)this + 6) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( SystemTimeAsFileTime.dwLowDateTime
       + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
       - ((unsigned __int64)*((unsigned int *)this + 5) << 32)
       - *((unsigned int *)this + 4) > 0xFFFFFFFF )
    {
      *a2 = -1;
      v4 = -2147024362;
    }
    else
    {
      *a2 = SystemTimeAsFileTime.dwLowDateTime - *((_DWORD *)this + 4);
      v4 = 0;
    }
    *((_DWORD *)this + 6) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_CTrackEvents_StopTimedOperation_Stop);
  return v4;
}
