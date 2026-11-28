/*
 * XREFs of ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009713C
 * Callers:
 *     ?UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069C84 (-UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEBDK_NK@Z @ 0x180022224 (-CrashUnexpectedThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEBDK_NK@Z.c)
 *     _TlgCreateSz @ 0x1800349C8 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x180094DCC (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsHaveExited(
        Microsoft::Diagnostics::UtcWatchdog *this)
{
  __int64 v1; // rbx
  __int64 v3; // r14
  void *v4; // rcx
  const char *v5; // rsi
  unsigned __int8 v6; // r9
  DWORD LastError; // eax
  DWORD v8; // r10d
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  char v11; // [rsp+30h] [rbp-39h] BYREF
  DWORD ExitCode; // [rsp+34h] [rbp-35h] BYREF
  DWORD v13; // [rsp+38h] [rbp-31h] BYREF
  char pData[32]; // [rsp+40h] [rbp-29h] BYREF
  char v15[16]; // [rsp+60h] [rbp-9h] BYREF
  DWORD *p_ExitCode; // [rsp+70h] [rbp+7h]
  int v17; // [rsp+78h] [rbp+Fh]
  int v18; // [rsp+7Ch] [rbp+13h]
  char *v19; // [rsp+80h] [rbp+17h]
  int v20; // [rsp+88h] [rbp+1Fh]
  int v21; // [rsp+8Ch] [rbp+23h]
  DWORD *v22; // [rsp+90h] [rbp+27h]
  int v23; // [rsp+98h] [rbp+2Fh]
  int v24; // [rsp+9Ch] [rbp+33h]

  v1 = *((_QWORD *)this + 26);
  v3 = *((_QWORD *)this + 27);
  while ( v1 != v3 )
  {
    v4 = *(void **)(v1 + 8);
    v5 = *(const char **)v1;
    ExitCode = 0;
    if ( GetExitCodeThread(v4, &ExitCode) )
    {
      v6 = 1;
      LastError = 0;
      v11 = 1;
    }
    else
    {
      v11 = 0;
      LastError = GetLastError();
      v6 = v11;
    }
    v8 = ExitCode;
    v13 = LastError;
    if ( ExitCode == 259 )
    {
      Microsoft::Diagnostics::UtcWatchdog::CrashUnexpectedThreadState(this, 0x15Fu, v5);
      __debugbreak();
    }
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v15, v5);
        v18 = 0;
        v21 = 0;
        v24 = 0;
        v19 = &v11;
        v22 = &v13;
        p_ExitCode = &ExitCode;
        v17 = 4;
        v20 = 1;
        v23 = 4;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E245D, v9, v10, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        v8 = ExitCode;
        v6 = v11;
      }
    }
    Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&xmmword_18026E8A8, 9, v6, (__int64)v5, v8);
    v1 += 16LL;
  }
}
