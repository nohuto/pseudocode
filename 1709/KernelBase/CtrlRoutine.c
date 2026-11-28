/*
 * XREFs of CtrlRoutine @ 0x180007E40
 * Callers:
 *     <none>
 * Callees:
 *     SetThreadPriority @ 0x18006ABB0 (SetThreadPriority.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CtrlRoutine(int a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  unsigned int v5; // [rsp+24h] [rbp-C4h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp-B8h] BYREF

  SetThreadPriority((HANDLE)0xFFFFFFFFFFFFFFFELL, 2);
  v2 = a1 & 0x7FFFFFFF;
  if ( (a1 & 0x7FFFFFFFu) <= 1 )
  {
    if ( NtCurrentPeb()->BeingDebugged )
    {
      ExceptionRecord.ExceptionCode = v2 != 0 ? 1073807368 : 1073807365;
      ExceptionRecord.ExceptionFlags = 0;
      ExceptionRecord.ExceptionRecord = 0LL;
      ExceptionRecord.ExceptionAddress = DefaultHandler;
      ExceptionRecord.NumberParameters = 0;
      RtlRaiseException(&ExceptionRecord);
      RtlExitUserThread(0);
      JUMPOUT(0x18009193ELL);
    }
  }
  else if ( v2 != 2 )
  {
    if ( v2 == 3 )
    {
      if ( !LastConsoleEventActive )
      {
        RtlExitUserThread(0);
        JUMPOUT(0x180091880LL);
      }
    }
    else
    {
      if ( v2 == 4 )
        RtlExitUserProcess(-1073741510);
      if ( (v2 <= 4 || v2 > 6) && v2 >= 7 )
        return (unsigned int)-1073741823;
    }
  }
  RtlEnterCriticalSection(&ConsoleStateLock);
  v5 = 0;
  if ( v2 || (NtCurrentPeb()->ProcessParameters->ConsoleFlags & 1) == 0 )
  {
    v3 = HandlerListLength;
    while ( v3 )
    {
      if ( !--v3 && a1 < 0 && v2 - 5 <= 1 )
        break;
      RtlDecodePointer(*((PVOID *)HandlerList + v3));
      if ( (unsigned int)_guard_dispatch_icall_fptr() )
      {
        if ( v2 >= 2 && (v2 <= 3 || v2 - 5 <= 1) )
          v5 = a1 & 0x7FFFFFFF;
        break;
      }
    }
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  return v5;
}
