/*
 * XREFs of Template_phzr1 @ 0x1C003E8CC
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C0025DD0 (McGenControlCallbackV2.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_phzr1(__int64 a1, __int64 a2, const GUID *a3, __int64 a4, unsigned __int16 a5, __int64 a6)
{
  __int64 v7; // [rsp+30h] [rbp-40h] BYREF
  _QWORD UserData[5]; // [rsp+38h] [rbp-38h] BYREF
  int v9; // [rsp+60h] [rbp-10h]
  int v10; // [rsp+64h] [rbp-Ch]

  UserData[0] = &v7;
  v7 = 0LL;
  UserData[2] = &a5;
  UserData[4] = a6;
  v10 = 0;
  v9 = 2 * a5;
  UserData[1] = 8LL;
  UserData[3] = 2LL;
  return EtwWrite(
           Microsoft_Windows_NtfsHandle,
           &NTFS_ETW_EVENT_RUNDOWN_VOLUME_INFORMATION,
           a3,
           3u,
           (PEVENT_DATA_DESCRIPTOR)UserData);
}
