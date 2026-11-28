/*
 * XREFs of Template_qqqqpq @ 0x1C0126500
 * Callers:
 *     OlmNotifyOffloadComplete @ 0x1C0124F18 (OlmNotifyOffloadComplete.c)
 *     OlmReinstateConnection @ 0x1C0125CA0 (OlmReinstateConnection.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqqpq(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  _QWORD UserData[14]; // [rsp+30h] [rbp-51h] BYREF
  int v11; // [rsp+D8h] [rbp+57h] BYREF

  v11 = a4;
  UserData[0] = &v11;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[3] = 4LL;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[10] = &a9;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 8LL;
  UserData[11] = 4LL;
  return EtwWrite(
           Microsoft_Windows_TCPIPHandle,
           &TCP_CONNECTION_OFFLOAD_STATE_CHANGE,
           a3,
           6u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
