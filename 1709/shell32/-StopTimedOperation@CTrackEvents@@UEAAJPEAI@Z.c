/*
 * XREFs of ?StopTimedOperation@CTrackEvents@@UEAAJPEAI@Z @ 0x18047EFE0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 */

__int64 __fastcall CTrackEvents::StopTimedOperation(CTrackEvents *this, unsigned int *a2)
{
  unsigned int v4; // esi
  unsigned __int64 v5; // rdx
  DWORD v6; // eax
  __int64 v7; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&ShellTraceId_CTrackEvents_StopTimedOperation_Start);
  v4 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( *((_DWORD *)this + 6) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v5 = SystemTimeAsFileTime.dwLowDateTime
       + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
       - ((unsigned __int64)*((unsigned int *)this + 5) << 32)
       - *((unsigned int *)this + 4);
    v6 = -1;
    if ( v5 <= 0xFFFFFFFF )
      v6 = SystemTimeAsFileTime.dwLowDateTime - *((_DWORD *)this + 4);
    *a2 = v6;
    v4 = v5 > 0xFFFFFFFF ? 0x80070216 : 0;
    *((_DWORD *)this + 6) = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v7, (__int64)&ShellTraceId_CTrackEvents_StopTimedOperation_Stop);
  return v4;
}
