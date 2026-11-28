/*
 * XREFs of Template_qqbqq @ 0x1C016A830
 * Callers:
 *     IppTraceWolAddress @ 0x1C016A3BC (IppTraceWolAddress.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqbqq(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 a6, char a7, char a8)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-39h] BYREF
  int v10; // [rsp+58h] [rbp-11h]
  int v11; // [rsp+5Ch] [rbp-Dh]
  char *v12; // [rsp+60h] [rbp-9h]
  __int64 v13; // [rsp+68h] [rbp-1h]
  char *v14; // [rsp+70h] [rbp+7h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  int v16; // [rsp+C8h] [rbp+5Fh] BYREF

  v16 = a4;
  UserData[0] = &v16;
  UserData[1] = 4LL;
  v11 = 0;
  UserData[2] = &a5;
  UserData[4] = a6;
  v10 = a5;
  v12 = &a7;
  v14 = &a8;
  UserData[3] = 4LL;
  v13 = 4LL;
  v15 = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &IP_ADDRESS_WOL_STATE_CHANGE,
           &MICROSOFT_TCPIP_PROVIDER,
           5u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
