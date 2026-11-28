/*
 * XREFs of McTemplateK0jqzr1qzr3tx @ 0x1C003BE5C
 * Callers:
 *     NtfsOnDiskFullWorker @ 0x1C01A7480 (NtfsOnDiskFullWorker.c)
 * Callees:
 *     McGenEventWriteKM @ 0x1C000DCAC (McGenEventWriteKM.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1qzr3tx(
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
  _BYTE v11[16]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v12; // [rsp+40h] [rbp-59h]
  __int64 v13; // [rsp+48h] [rbp-51h]
  int *v14; // [rsp+50h] [rbp-49h]
  __int64 v15; // [rsp+58h] [rbp-41h]
  __int64 v16; // [rsp+60h] [rbp-39h]
  int v17; // [rsp+68h] [rbp-31h]
  int v18; // [rsp+6Ch] [rbp-2Dh]
  int *v19; // [rsp+70h] [rbp-29h]
  __int64 v20; // [rsp+78h] [rbp-21h]
  __int64 v21; // [rsp+80h] [rbp-19h]
  int v22; // [rsp+88h] [rbp-11h]
  int v23; // [rsp+8Ch] [rbp-Dh]
  char *v24; // [rsp+90h] [rbp-9h]
  __int64 v25; // [rsp+98h] [rbp-1h]
  char *v26; // [rsp+A0h] [rbp+7h]
  __int64 v27; // [rsp+A8h] [rbp+Fh]

  v12 = a4;
  v18 = 0;
  v14 = &a5;
  v16 = a6;
  v23 = 0;
  v17 = 2 * a5;
  v13 = 16LL;
  v19 = &a7;
  v21 = a8;
  v15 = 4LL;
  v22 = 2 * a7;
  v24 = &a9;
  v26 = &a10;
  v20 = 4LL;
  v25 = 4LL;
  v27 = 8LL;
  return McGenEventWriteKM(a1, &NTFS_DISK_FULL, a3, 8u, (_EVENT_DATA_DESCRIPTOR *)v11);
}
