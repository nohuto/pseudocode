/*
 * XREFs of CtrlRoutine @ 0x180006580
 * Callers:
 *     <none>
 * Callees:
 *     SetThreadPriority @ 0x18005C660 (SetThreadPriority.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

__int64 __fastcall CtrlRoutine(int a1)
{
  unsigned int v2; // r14d
  unsigned int v3; // edi
  unsigned int v4; // esi
  unsigned int (__fastcall *v5)(_QWORD); // rbx
  unsigned int v7; // [rsp+20h] [rbp-C8h]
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
      JUMPOUT(0x18008F7C0LL);
    }
  }
  else if ( v3 != 2 )
  {
    if ( v3 == 3 )
    {
      if ( !LastConsoleEventActive )
      {
        RtlExitUserThread(0);
        JUMPOUT(0x18008F6FALL);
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
  v7 = 0;
  if ( v3 || (NtCurrentPeb()->ProcessParameters->ConsoleFlags & 1) == 0 )
  {
    v4 = HandlerListLength;
    while ( v4 )
    {
      if ( !--v4 && v2 && v3 - 5 <= 1 )
        break;
      v5 = (unsigned int (__fastcall *)(_QWORD))RtlDecodePointer(*((PVOID *)HandlerList + v4));
      _guard_check_icall_fptr();
      if ( v5(v3) )
      {
        if ( v3 >= 2 && (v3 <= 3 || v3 - 5 <= 1) )
          v7 = v3;
        break;
      }
    }
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  return v7;
}
