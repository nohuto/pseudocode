/*
 * XREFs of Template_jqzr1qzr3tx @ 0x1C00381B8
 * Callers:
 *     NtfsOnDiskFullWorker @ 0x1C0192A90 (NtfsOnDiskFullWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_jqzr1qzr3tx(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        char a9,
        char a10)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-69h] BYREF
  int v12; // [rsp+58h] [rbp-41h]
  int v13; // [rsp+5Ch] [rbp-3Dh]
  int *v14; // [rsp+60h] [rbp-39h]
  __int64 v15; // [rsp+68h] [rbp-31h]
  __int64 v16; // [rsp+70h] [rbp-29h]
  int v17; // [rsp+78h] [rbp-21h]
  int v18; // [rsp+7Ch] [rbp-1Dh]
  char *v19; // [rsp+80h] [rbp-19h]
  __int64 v20; // [rsp+88h] [rbp-11h]
  char *v21; // [rsp+90h] [rbp-9h]
  __int64 v22; // [rsp+98h] [rbp-1h]

  UserData[2] = &a5;
  UserData[4] = a6;
  UserData[0] = a4;
  v12 = 2 * a5;
  v13 = 0;
  v14 = &a7;
  v16 = a8;
  v18 = 0;
  v17 = 2 * a7;
  UserData[1] = 16LL;
  v19 = &a9;
  v21 = &a10;
  UserData[3] = 4LL;
  v15 = 4LL;
  v20 = 4LL;
  v22 = 8LL;
  return EtwWrite(Microsoft_Windows_NtfsHandle, &NTFS_DISK_FULL, a3, 7u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
