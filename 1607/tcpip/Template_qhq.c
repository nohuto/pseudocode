/*
 * XREFs of Template_qhq @ 0x1C0194CC4
 * Callers:
 *     RssControlDeleteInterface @ 0x1C01EF0C0 (RssControlDeleteInterface.c)
 *     RssControlAddInterface @ 0x1C01EFC00 (RssControlAddInterface.c)
 *     RssRefreshPortPresence @ 0x1C01F961C (RssRefreshPortPresence.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qhq(__int64 a1, __int64 a2, const GUID *a3, int a4, char a5, char a6)
{
  _QWORD UserData[6]; // [rsp+30h] [rbp-40h] BYREF
  int v8; // [rsp+98h] [rbp+28h] BYREF

  v8 = a4;
  UserData[0] = &v8;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[3] = 2LL;
  UserData[4] = &a6;
  UserData[5] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, &RSS_BINDING_CHANGE, a3, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
