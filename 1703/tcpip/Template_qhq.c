/*
 * XREFs of Template_qhq @ 0x1C019DADC
 * Callers:
 *     RssControlAddInterface @ 0x1C0203E30 (RssControlAddInterface.c)
 *     RssControlDeleteInterface @ 0x1C0205520 (RssControlDeleteInterface.c)
 *     RssRefreshPortPresence @ 0x1C020EECC (RssRefreshPortPresence.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qhq(__int64 a1, __int64 a2, const GUID *a3, int a4, char a5, char a6)
{
  _QWORD UserData[7]; // [rsp+30h] [rbp-40h] BYREF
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
