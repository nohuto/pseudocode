/*
 * XREFs of Template_qbqqsq @ 0x1C016A73C
 * Callers:
 *     IppTraceAddressChangeNotificationEvent @ 0x1C008BAB8 (IppTraceAddressChangeNotificationEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qbqqsq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        char a6,
        char a7,
        const char *a8,
        char a9)
{
  const char *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  _QWORD UserData[3]; // [rsp+30h] [rbp-51h] BYREF
  int v14; // [rsp+48h] [rbp-39h]
  int v15; // [rsp+4Ch] [rbp-35h]
  char *v16; // [rsp+50h] [rbp-31h]
  __int64 v17; // [rsp+58h] [rbp-29h]
  char *v18; // [rsp+60h] [rbp-21h]
  __int64 v19; // [rsp+68h] [rbp-19h]
  const char *v20; // [rsp+70h] [rbp-11h]
  int v21; // [rsp+78h] [rbp-9h]
  int v22; // [rsp+7Ch] [rbp-5h]
  char *v23; // [rsp+80h] [rbp-1h]
  __int64 v24; // [rsp+88h] [rbp+7h]
  int v25; // [rsp+D8h] [rbp+57h] BYREF

  v25 = a4;
  v9 = a8;
  UserData[0] = &v25;
  UserData[2] = a5;
  v16 = &a6;
  v18 = &a7;
  UserData[1] = 4LL;
  v14 = a4;
  v15 = 0;
  v17 = 4LL;
  v19 = 4LL;
  if ( a8 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a8[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5;
  }
  v21 = v11;
  v22 = 0;
  if ( !a8 )
    v9 = "NULL";
  v24 = 4LL;
  v20 = v9;
  v23 = &a9;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_ADDRESS_CHANGE_NOTIFICATION,
           &MICROSOFT_TCPIP_PROVIDER,
           6u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
