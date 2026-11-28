/*
 * XREFs of ?VerifyPermanentThreadsHaveExited@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FD608
 * Callers:
 *     ?UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5710 (-UninitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x18001E43C (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800D0B44 (_TlgCreateSz.c)
 *     ?ReportException@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x1800FD4C8 (-ReportException@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CUtcWatchdog::VerifyPermanentThreadsHaveExited(
        Microsoft::Diagnostics::CUtcWatchdog *this)
{
  __int64 v1; // rbx
  __int64 v3; // rdi
  void *v4; // rcx
  BOOL ExitCodeThread; // eax
  DWORD LastError; // eax
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  bool v9; // [rsp+38h] [rbp-49h] BYREF
  DWORD ExitCode; // [rsp+3Ch] [rbp-45h] BYREF
  DWORD v11; // [rsp+40h] [rbp-41h] BYREF
  LPCSTR psz; // [rsp+48h] [rbp-39h]
  char pData[32]; // [rsp+58h] [rbp-29h] BYREF
  char v14[16]; // [rsp+78h] [rbp-9h] BYREF
  DWORD *p_ExitCode; // [rsp+88h] [rbp+7h]
  int v16; // [rsp+90h] [rbp+Fh]
  int v17; // [rsp+94h] [rbp+13h]
  bool *v18; // [rsp+98h] [rbp+17h]
  int v19; // [rsp+A0h] [rbp+1Fh]
  int v20; // [rsp+A4h] [rbp+23h]
  DWORD *v21; // [rsp+A8h] [rbp+27h]
  int v22; // [rsp+B0h] [rbp+2Fh]
  int v23; // [rsp+B4h] [rbp+33h]
  void *retaddr; // [rsp+E0h] [rbp+5Fh]

  v1 = *((_QWORD *)this + 4);
  v3 = *((_QWORD *)this + 5);
  while ( v1 != v3 )
  {
    v4 = *(void **)(v1 + 8);
    psz = *(LPCSTR *)v1;
    ExitCode = 0;
    ExitCodeThread = GetExitCodeThread(v4, &ExitCode);
    v9 = ExitCodeThread;
    if ( ExitCodeThread )
      LastError = 0;
    else
      LastError = GetLastError();
    v11 = LastError;
    if ( ExitCode == 259 )
      Microsoft::Diagnostics::CUtcWatchdog::ReportException(this, 0x15Fu, 0LL, retaddr);
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v14, psz);
        v17 = 0;
        v20 = 0;
        v23 = 0;
        v18 = &v9;
        v21 = &v11;
        p_ExitCode = &ExitCode;
        v16 = 4;
        v19 = 1;
        v22 = 4;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CCDEA, v7, v8, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    Microsoft::Diagnostics::CBlackBox::LogEvent((__int64)&qword_18024C300, 9, v9, (__int64)psz, ExitCode);
    v1 += 16LL;
  }
}
