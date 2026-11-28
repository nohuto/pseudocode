/*
 * XREFs of Template_qqqhxxqqb @ 0x1C019DC90
 * Callers:
 *     RssRundown @ 0x1C022DCD4 (RssRundown.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqhxxqqb(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        int a11,
        __int64 a12)
{
  _QWORD UserData[17]; // [rsp+30h] [rbp-99h] BYREF
  int v14; // [rsp+B8h] [rbp-11h]
  int v15; // [rsp+BCh] [rbp-Dh]
  int v16; // [rsp+108h] [rbp+3Fh] BYREF

  v16 = a4;
  UserData[0] = &v16;
  UserData[1] = 4LL;
  UserData[3] = 4LL;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[5] = 4LL;
  UserData[8] = &a8;
  UserData[10] = &a9;
  UserData[12] = &a10;
  UserData[14] = &a11;
  UserData[16] = a12;
  v14 = a11;
  UserData[7] = 2LL;
  UserData[9] = 8LL;
  UserData[11] = 8LL;
  UserData[13] = 4LL;
  UserData[15] = 4LL;
  v15 = 0;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, &RSS_PORT_RUNDOWN, a3, 9u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
