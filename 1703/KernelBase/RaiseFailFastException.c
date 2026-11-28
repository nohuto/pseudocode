/*
 * XREFs of RaiseFailFastException @ 0x180081290
 * Callers:
 *     UnhandledExceptionFilter @ 0x1800067C0 (UnhandledExceptionFilter.c)
 *     TerminateProcessOnMemoryExhaustion @ 0x1800DF750 (TerminateProcessOnMemoryExhaustion.c)
 * Callees:
 *     TerminateProcess @ 0x180072470 (TerminateProcess.c)
 *     WaitForWerSvc @ 0x18008137C (WaitForWerSvc.c)
 *     SignalStartWerSvc @ 0x18008141C (SignalStartWerSvc.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

void __stdcall RaiseFailFastException(PEXCEPTION_RECORD pExceptionRecord, PCONTEXT pContextRecord, DWORD dwFlags)
{
  char v3; // si
  EXCEPTION_RECORD *v5; // rbx
  int v6; // eax
  ULONG Response; // [rsp+30h] [rbp-598h] BYREF
  unsigned int SystemInformation; // [rsp+38h] [rbp-590h] BYREF
  _DWORD v9[4]; // [rsp+40h] [rbp-588h] BYREF
  void *v10; // [rsp+50h] [rbp-578h]
  _CONTEXT ContextRecord; // [rsp+E0h] [rbp-4E8h] BYREF
  void *retaddr; // [rsp+5C8h] [rbp+0h]

  v3 = dwFlags;
  v5 = pExceptionRecord;
  if ( pExceptionRecord )
  {
    pExceptionRecord->ExceptionFlags |= 1u;
    if ( (dwFlags & 1) != 0 )
      pExceptionRecord->ExceptionAddress = retaddr;
  }
  else
  {
    memset_0(v9, 0, 0x98uLL);
    v5 = (EXCEPTION_RECORD *)v9;
    v10 = retaddr;
    v9[0] = -1073740286;
    v9[1] = 1;
  }
  if ( !pContextRecord )
  {
    memset_0(&ContextRecord, 0, sizeof(ContextRecord));
    pContextRecord = &ContextRecord;
    RtlCaptureContext(&ContextRecord);
  }
  if ( BasepIsSecureProcess )
  {
    NtRaiseException(v5, pContextRecord, 0);
  }
  else
  {
    if ( (int)SignalStartWerSvc() >= 0
      && NtQuerySystemInformation(SystemErrorPortTimeouts, &SystemInformation, 8u, 0LL) >= 0 )
    {
      v6 = WaitForWerSvc(SystemInformation);
      if ( v6 >= 0 && v6 != 258 && (MEMORY[0x7FFE02F0] & 1) != 0 )
      {
        NtRaiseException(v5, pContextRecord, 0);
        return;
      }
    }
    if ( (v3 & 2) == 0 )
      NtRaiseHardError(v5->ExceptionCode | 0x10000000, 0, 0, 0LL, 1u, &Response);
  }
  TerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, v5->ExceptionCode);
}
