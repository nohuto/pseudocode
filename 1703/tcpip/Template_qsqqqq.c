/*
 * XREFs of Template_qsqqqq @ 0x1C015DD34
 * Callers:
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C004EC64 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C00A94CC (IppLocalityUpdateInterfaceAddressConfig.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qsqqqq(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const char *a5,
        char a6,
        char a7,
        char a8,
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
  char *v20; // [rsp+70h] [rbp-11h]
  __int64 v21; // [rsp+78h] [rbp-9h]
  char *v22; // [rsp+80h] [rbp-1h]
  __int64 v23; // [rsp+88h] [rbp+7h]
  int v24; // [rsp+D8h] [rbp+57h] BYREF

  v24 = a4;
  v9 = a5;
  UserData[0] = &v24;
  UserData[1] = 4LL;
  if ( a5 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a5[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5;
  }
  v14 = v11;
  v15 = 0;
  v17 = 4LL;
  v16 = &a6;
  if ( !a5 )
    v9 = "NULL";
  v19 = 4LL;
  UserData[2] = v9;
  v18 = &a7;
  v21 = 4LL;
  v20 = &a8;
  v23 = 4LL;
  v22 = &a9;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_UPDATE_INTERFACE_CONFIG_FLAGS,
           &MICROSOFT_TCPIP_PROVIDER,
           6u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
