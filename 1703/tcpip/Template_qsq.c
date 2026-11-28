/*
 * XREFs of Template_qsq @ 0x1C015DC80
 * Callers:
 *     FlPnpEvent @ 0x1C0085598 (FlPnpEvent.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C008C55C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008E674 (IppCommitSetAllInterfaceParameters.c)
 *     IppCreateSubInterface @ 0x1C008F454 (IppCreateSubInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qsq(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, int a4, const char *a5, char a6)
{
  const char *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  _QWORD UserData[3]; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+48h] [rbp-28h]
  int v12; // [rsp+4Ch] [rbp-24h]
  char *v13; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+58h] [rbp-18h]
  int v15; // [rsp+98h] [rbp+28h] BYREF

  v15 = a4;
  v6 = a5;
  UserData[0] = &v15;
  UserData[1] = 4LL;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5;
  }
  v11 = v8;
  v12 = 0;
  if ( !a5 )
    v6 = "NULL";
  v14 = 4LL;
  UserData[2] = v6;
  v13 = &a6;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, &MICROSOFT_TCPIP_PROVIDER, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
