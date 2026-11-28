/*
 * XREFs of Template_qs @ 0x1C0150298
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008618C (IppCommitSetAllInterfaceParameters.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C0089874 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppCreateSubInterface @ 0x1C008A058 (IppCreateSubInterface.c)
 *     FlPnpEvent @ 0x1C009A8AC (FlPnpEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qs(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, int a4, const char *a5)
{
  __int64 v5; // rcx
  int v6; // ecx
  const char *v7; // rax
  _QWORD UserData[3]; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+4Ch] [rbp-1Ch]
  int v12; // [rsp+88h] [rbp+20h] BYREF

  v12 = a4;
  UserData[0] = &v12;
  UserData[1] = 4LL;
  if ( a5 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a5[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5;
  }
  v10 = v6;
  v11 = 0;
  v7 = "NULL";
  if ( a5 )
    v7 = a5;
  UserData[2] = v7;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, &MICROSOFT_TCPIP_PROVIDER, 2u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
