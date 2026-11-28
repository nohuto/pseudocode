/*
 * XREFs of Template_jqzr1xxt @ 0x1C00233A8
 * Callers:
 *     NtfsDiskSpaceUsageWorker @ 0x1C011DD10 (NtfsDiskSpaceUsageWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_jqzr1xxt(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        char a8,
        char a9)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-51h] BYREF
  int v11; // [rsp+58h] [rbp-29h]
  int v12; // [rsp+5Ch] [rbp-25h]
  char *v13; // [rsp+60h] [rbp-21h]
  __int64 v14; // [rsp+68h] [rbp-19h]
  char *v15; // [rsp+70h] [rbp-11h]
  __int64 v16; // [rsp+78h] [rbp-9h]
  char *v17; // [rsp+80h] [rbp-1h]
  __int64 v18; // [rsp+88h] [rbp+7h]

  UserData[2] = &a5;
  UserData[4] = a6;
  UserData[0] = a4;
  v11 = 2 * a5;
  v12 = 0;
  v13 = &a7;
  UserData[1] = 16LL;
  v15 = &a8;
  v17 = &a9;
  UserData[3] = 4LL;
  v14 = 8LL;
  v16 = 8LL;
  v18 = 4LL;
  return EtwWrite(Microsoft_Windows_NtfsHandle, &NTFS_FREE_DISK_SPACE, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
