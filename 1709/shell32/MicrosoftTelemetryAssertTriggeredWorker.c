/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x180488944
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180488930 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x18007E9B0 (TraceLoggingRegisterEx.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1800AD800 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     GetImageTuple @ 0x180488888 (GetImageTuple.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(unsigned __int64 a1)
{
  struct MicrosoftTelemetryAssertTriggeredNode *v2; // rbx
  struct MicrosoftTelemetryAssertTriggeredNode *v3; // rax
  DWORD TickCount; // eax
  struct MicrosoftTelemetryAssertTriggeredNode *v5; // rcx
  __int64 v6; // r8
  int ImageTuple; // esi
  char *v8; // rdx
  const CHAR *v9; // rdx
  int v10; // ecx
  UINT32 cData; // r10d
  bool v12; // zf
  unsigned int v13; // [rsp+38h] [rbp-D0h] BYREF
  int v14; // [rsp+3Ch] [rbp-CCh] BYREF
  int v15; // [rsp+40h] [rbp-C8h] BYREF
  int v16; // [rsp+44h] [rbp-C4h] BYREF
  int v17; // [rsp+48h] [rbp-C0h] BYREF
  int v18; // [rsp+4Ch] [rbp-BCh] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v20; // [rsp+78h] [rbp-90h]
  __int64 v21; // [rsp+80h] [rbp-88h]
  int *v22; // [rsp+88h] [rbp-80h]
  __int64 v23; // [rsp+90h] [rbp-78h]
  int *v24; // [rsp+98h] [rbp-70h]
  __int64 v25; // [rsp+A0h] [rbp-68h]
  unsigned int *v26; // [rsp+A8h] [rbp-60h]
  __int64 v27; // [rsp+B0h] [rbp-58h]
  _BYTE v28[16]; // [rsp+B8h] [rbp-50h] BYREF
  int *v29; // [rsp+C8h] [rbp-40h]
  __int64 v30; // [rsp+D0h] [rbp-38h]
  int *v31; // [rsp+D8h] [rbp-30h]
  __int64 v32; // [rsp+E0h] [rbp-28h]
  CHAR v33[272]; // [rsp+E8h] [rbp-20h] BYREF

  AcquireSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
  v2 = g_MicrosoftTelemetryAssertsTriggeredList;
  if ( !g_MicrosoftTelemetryAssertsTriggeredList )
    goto LABEL_5;
  do
  {
    if ( *(_QWORD *)v2 == a1 )
      break;
    v2 = (struct MicrosoftTelemetryAssertTriggeredNode *)*((_QWORD *)v2 + 3);
  }
  while ( v2 );
  if ( !v2 )
  {
LABEL_5:
    v3 = (struct MicrosoftTelemetryAssertTriggeredNode *)LocalAlloc(0x40u, 0x20uLL);
    v2 = v3;
    if ( !v3 )
      goto LABEL_23;
    *(_QWORD *)v3 = a1;
    TickCount = GetTickCount();
    v5 = g_MicrosoftTelemetryAssertsTriggeredList;
    *((_DWORD *)v2 + 2) = TickCount - 60001;
    *(_QWORD *)((char *)v2 + 12) = 0LL;
    *((_QWORD *)v2 + 3) = v5;
    g_MicrosoftTelemetryAssertsTriggeredList = v2;
  }
  ++*((_DWORD *)v2 + 3);
  ++*((_DWORD *)v2 + 4);
  if ( GetTickCount() - *((_DWORD *)v2 + 2) > 0xEA60 )
  {
    *((_DWORD *)v2 + 2) = GetTickCount();
    ImageTuple = GetImageTuple((HMODULE)&_ImageBase, v33, v6, &v14, &v13);
    if ( ImageTuple
      && a1 >= (unsigned __int64)&_ImageBase
      && (v8 = (char *)&_ImageBase + v13, v8 > (char *)&_ImageBase)
      && a1 <= (unsigned __int64)v8 )
    {
      v15 = a1 - (unsigned int)&_ImageBase;
    }
    else
    {
      v15 = 0;
    }
    TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1805EEBC0, 0LL, 0LL);
    if ( dword_1805EEBC0 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1805EEBC0, 0x400000000000uLL) )
    {
      v21 = 4LL;
      v20 = &v16;
      v9 = v33;
      v23 = 4LL;
      v22 = &v15;
      v16 = 9;
      v25 = 4LL;
      v27 = 4LL;
      v24 = &v14;
      v14 = ImageTuple != 0 ? v14 : 0;
      v26 = &v13;
      v13 &= -(ImageTuple != 0);
      if ( !ImageTuple )
        v9 = "<unknown>";
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v28, v9);
      v10 = *((_DWORD *)v2 + 3);
      v29 = &v17;
      v18 = *((_DWORD *)v2 + 4);
      v31 = &v18;
      v17 = v10;
      v30 = 4LL;
      v32 = 4LL;
      TlgWrite((TraceLoggingHProvider)&dword_1805EEBC0, &unk_18056A281, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    EtwEventUnregister(qword_1805EEBE0);
    qword_1805EEBE0 = 0LL;
    dword_1805EEBC0 = 0;
    v12 = *((_DWORD *)v2 + 4) == 1;
    *((_DWORD *)v2 + 3) = 0;
    if ( v12 )
    {
      TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1805EEB80, 0LL, 0LL);
      if ( dword_1805EEB80 )
        Sleep(0x3E8u);
      EtwEventUnregister(qword_1805EEBA0);
      qword_1805EEBA0 = 0LL;
      dword_1805EEB80 = 0;
    }
  }
LABEL_23:
  ReleaseSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
}
