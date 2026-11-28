/*
 * XREFs of Template_jqzr1x @ 0x1C00349B0
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_jqzr1x(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-50h] BYREF
  int v9; // [rsp+58h] [rbp-28h]
  int v10; // [rsp+5Ch] [rbp-24h]
  char *v11; // [rsp+60h] [rbp-20h]
  __int64 v12; // [rsp+68h] [rbp-18h]

  UserData[2] = &a5;
  UserData[4] = a6;
  UserData[0] = a4;
  v9 = 2 * a5;
  UserData[1] = 16LL;
  v11 = &a7;
  UserData[3] = 4LL;
  v10 = 0;
  v12 = 8LL;
  return EtwWrite(Microsoft_Windows_NtfsHandle, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
