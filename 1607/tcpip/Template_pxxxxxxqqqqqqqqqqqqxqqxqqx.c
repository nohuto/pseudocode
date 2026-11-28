/*
 * XREFs of Template_pxxxxxxqqqqqqqqqqqqxqqxqqx @ 0x1C0122BC0
 * Callers:
 *     TcpTraceConnectionSummary @ 0x1C0121A60 (TcpTraceConnectionSummary.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_pxxxxxxqqqqqqqqqqqqxqqxqqx(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        char a29)
{
  _QWORD UserData[52]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+208h] [rbp+108h] BYREF

  v31 = a4;
  UserData[0] = &v31;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[10] = &a9;
  UserData[12] = &a10;
  UserData[14] = &a11;
  UserData[16] = &a12;
  UserData[18] = &a13;
  UserData[20] = &a14;
  UserData[22] = &a15;
  UserData[24] = &a16;
  UserData[26] = &a17;
  UserData[28] = &a18;
  UserData[30] = &a19;
  UserData[32] = &a20;
  UserData[34] = &a21;
  UserData[36] = &a22;
  UserData[38] = &a23;
  UserData[40] = &a24;
  UserData[42] = &a25;
  UserData[44] = &a26;
  UserData[46] = &a27;
  UserData[48] = &a28;
  UserData[50] = &a29;
  UserData[1] = 8LL;
  UserData[3] = 8LL;
  UserData[5] = 8LL;
  UserData[7] = 8LL;
  UserData[9] = 8LL;
  UserData[11] = 8LL;
  UserData[13] = 8LL;
  UserData[15] = 4LL;
  UserData[17] = 4LL;
  UserData[19] = 4LL;
  UserData[21] = 4LL;
  UserData[23] = 4LL;
  UserData[25] = 4LL;
  UserData[27] = 4LL;
  UserData[29] = 4LL;
  UserData[31] = 4LL;
  UserData[33] = 4LL;
  UserData[35] = 4LL;
  UserData[37] = 4LL;
  UserData[39] = 8LL;
  UserData[41] = 4LL;
  UserData[43] = 4LL;
  UserData[45] = 8LL;
  UserData[47] = 4LL;
  UserData[49] = 4LL;
  UserData[51] = 8LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, &TCP_CONNECTION_SUMMARY, a3, 0x1Au, (PEVENT_DATA_DESCRIPTOR)UserData);
}
