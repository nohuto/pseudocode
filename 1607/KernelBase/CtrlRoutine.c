/*
 * XREFs of CtrlRoutine @ 0x180007E60
 * Callers:
 *     <none>
 * Callees:
 *     SetThreadPriority @ 0x18005B420 (SetThreadPriority.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CtrlRoutine(int a1)
{
  unsigned int v2; // esi
  unsigned int v3; // ebx
  unsigned int v4; // edi
  unsigned int v6; // [rsp+24h] [rbp-C4h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp-B8h] BYREF

  SetThreadPriority((HANDLE)0xFFFFFFFFFFFFFFFELL, 2);
  v2 = a1 & 0x80000000;
  v3 = a1 & 0x7FFFFFFF;
  if ( v3 <= 1 )
  {
    if ( NtCurrentPeb()->BeingDebugged )
    {
      ExceptionRecord.ExceptionCode = v3 != 0 ? 1073807368 : 1073807365;
      ExceptionRecord.ExceptionFlags = 0;
      ExceptionRecord.ExceptionRecord = 0LL;
      ExceptionRecord.ExceptionAddress = DefaultHandler;
      ExceptionRecord.NumberParameters = 0;
      RtlRaiseException(&ExceptionRecord);
      RtlExitUserThread(0);
      JUMPOUT(0x180082D08LL);
    }
  }
  else if ( v3 != 2 )
  {
    if ( v3 == 3 )
    {
      if ( !LastConsoleEventActive )
      {
        RtlExitUserThread(0);
        JUMPOUT(0x180082C4ALL);
      }
    }
    else
    {
      if ( v3 == 4 )
        RtlExitUserProcess(-1073741510);
      if ( v3 > 6 )
        return (unsigned int)-1073741823;
    }
  }
  RtlEnterCriticalSection(&ConsoleStateLock);
  v6 = 0;
  if ( v3 || (NtCurrentPeb()->ProcessParameters->ConsoleFlags & 1) == 0 )
  {
    v4 = HandlerListLength;
    while ( v4 )
    {
      if ( !--v4 && v2 && v3 - 5 <= 1 )
        break;
      RtlDecodePointer(*((PVOID *)HandlerList + v4));
      if ( (unsigned int)_guard_dispatch_icall_fptr() )
      {
        if ( v3 >= 2 && (v3 <= 3 || v3 - 5 <= 1) )
          v6 = v3;
        break;
      }
    }
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  return v6;
}
