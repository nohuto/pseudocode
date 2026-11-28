/*
 * XREFs of Template_qqqc @ 0x1C019DBFC
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C0203520 (RssFindOrCreateAdapter.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0205760 (RssRemoveAdapterFromBindingAndDereference.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqc(__int64 a1, __int64 a2, const GUID *a3, int a4, char a5, char a6, char a7)
{
  _QWORD UserData[10]; // [rsp+30h] [rbp-21h] BYREF
  int v9; // [rsp+B8h] [rbp+67h] BYREF

  v9 = a4;
  UserData[0] = &v9;
  UserData[7] = 1LL;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, &RSS_PORT_REFERENCE, a3, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
