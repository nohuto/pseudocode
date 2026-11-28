/*
 * XREFs of Template_qq @ 0x1C000B06C
 * Callers:
 *     PmEtwControlStart @ 0x1C001DF80 (PmEtwControlStart.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qq(__int64 a1, __int64 a2, const GUID *a3, int a4, __int64 a5)
{
  int *v6; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+38h] [rbp-30h]
  int v8; // [rsp+3Ch] [rbp-2Ch]
  __int64 *v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+4Ch] [rbp-1Ch]
  int v12; // [rsp+88h] [rbp+20h] BYREF

  v12 = a4;
  v6 = &v12;
  v8 = 0;
  v7 = 4;
  v9 = &a5;
  v11 = 0;
  v10 = 4;
  return EtwWrite(Microsoft_Windows_PartitionHandle, &ControlStart, a3, 2u, (PEVENT_DATA_DESCRIPTOR)&v6);
}
