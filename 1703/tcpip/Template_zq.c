/*
 * XREFs of Template_zq @ 0x1C01345EC
 * Callers:
 *     UdpStartEndpointModule @ 0x1C009F650 (UdpStartEndpointModule.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_zq(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, char a5)
{
  __int64 v5; // rax
  int v6; // ecx
  const wchar_t *UserData; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-30h]
  int v10; // [rsp+3Ch] [rbp-2Ch]
  char *v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+48h] [rbp-20h]

  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v9 = v6;
  v10 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v12 = 4LL;
  UserData = a4;
  v11 = &a5;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &UDP_START_ENDPOINT_MODULE_FAILURE,
           &MICROSOFT_TCPIP_PROVIDER,
           2u,
           (PEVENT_DATA_DESCRIPTOR)&UserData);
}
