/*
 * XREFs of McTemplateK0q @ 0x1C0041AE0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     McGenEventWriteKM @ 0x1C000DCAC (McGenEventWriteKM.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0q(__int64 a1, __int64 a2, const GUID *a3, int a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  int v8; // [rsp+88h] [rbp+20h] BYREF

  v8 = a4;
  v5[2] = &v8;
  v7 = 0;
  v6 = 4;
  return McGenEventWriteKM(a1, &DISMOUNT_FAILED, a3, 2u, (_EVENT_DATA_DESCRIPTOR *)v5);
}
