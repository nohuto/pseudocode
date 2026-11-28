/*
 * XREFs of Template_zq @ 0x1C013604C
 * Callers:
 *     UdpStartEndpointModule @ 0x1C007D7A0 (UdpStartEndpointModule.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_zq(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, char a5)
{
  __int64 v5; // rax
  int v6; // ecx
  const wchar_t *v7; // rax
  const wchar_t *UserData; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h]
  int v11; // [rsp+3Ch] [rbp-2Ch]
  char *v12; // [rsp+40h] [rbp-28h]
  __int64 v13; // [rsp+48h] [rbp-20h]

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
  v10 = v6;
  v11 = 0;
  v7 = L"NULL";
  if ( a4 )
    v7 = a4;
  v13 = 4LL;
  UserData = v7;
  v12 = &a5;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &UDP_START_ENDPOINT_MODULE_FAILURE,
           &MICROSOFT_TCPIP_PROVIDER,
           2u,
           (PEVENT_DATA_DESCRIPTOR)&UserData);
}
