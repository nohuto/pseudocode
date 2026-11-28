/*
 * XREFs of Template_q @ 0x1C003ECF0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_q(__int64 a1, __int64 a2, const GUID *a3, int a4)
{
  int *v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h]
  int v7; // [rsp+3Ch] [rbp-1Ch]
  int v8; // [rsp+78h] [rbp+20h] BYREF

  v8 = a4;
  v5 = &v8;
  v7 = 0;
  v6 = 4;
  return EtwWrite(Microsoft_Windows_NtfsHandle, &DISMOUNT_FAILED, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&v5);
}
