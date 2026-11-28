/*
 * XREFs of Template_pqqt @ 0x1C003E27C
 * Callers:
 *     NtfsReadFileRecord @ 0x1C00BA330 (NtfsReadFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00BA690 (NtfsReadMftRecord.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_pqqt(__int64 a1, __int64 a2, const GUID *a3, __int64 a4, char a5, char a6, char a7)
{
  __int64 v8; // [rsp+30h] [rbp-21h] BYREF
  _QWORD UserData[8]; // [rsp+40h] [rbp-11h] BYREF

  UserData[0] = &v8;
  v8 = 0LL;
  UserData[2] = &a5;
  UserData[4] = &a6;
  UserData[6] = &a7;
  UserData[1] = 8LL;
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  return EtwWrite(Microsoft_Windows_NtfsHandle, &MFT_RECORD_READ, a3, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
