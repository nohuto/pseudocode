/*
 * XREFs of Template_qjhzr2 @ 0x1C003BDDC
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qjhzr2(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        int a4,
        __int64 a5,
        unsigned __int16 a6,
        __int64 a7)
{
  _QWORD UserData[7]; // [rsp+30h] [rbp-50h] BYREF
  int v9; // [rsp+68h] [rbp-18h]
  int v10; // [rsp+6Ch] [rbp-14h]
  int v11; // [rsp+A8h] [rbp+28h] BYREF

  v11 = a4;
  UserData[0] = &v11;
  UserData[2] = a5;
  UserData[4] = &a6;
  UserData[6] = a7;
  v10 = 0;
  v9 = 2 * a6;
  UserData[1] = 4LL;
  UserData[3] = 16LL;
  UserData[5] = 2LL;
  return EtwWrite(Microsoft_Windows_NtfsHandle, &MOUNT_FAILED, a3, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
