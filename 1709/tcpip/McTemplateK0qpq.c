/*
 * XREFs of McTemplateK0qpq @ 0x1C01A8AA0
 * Callers:
 *     TlRdmaProviderOpenNDKAdapter @ 0x1C01A8BE0 (TlRdmaProviderOpenNDKAdapter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C011D7DC (McGenEventWriteKM.c)
 */

NTSTATUS __fastcall McTemplateK0qpq(REGHANDLE *a1, __int64 a2, __int64 a3, int a4, char a5, char a6)
{
  _BYTE v7[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v8; // [rsp+40h] [rbp-40h]
  __int64 v9; // [rsp+48h] [rbp-38h]
  char *v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  char *v12; // [rsp+60h] [rbp-20h]
  __int64 v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+A8h] [rbp+28h] BYREF

  v14 = a4;
  v11 = 8LL;
  v9 = 4LL;
  v8 = &v14;
  v13 = 4LL;
  v10 = &a5;
  v12 = &a6;
  return McGenEventWriteKM(a1, &NDKPI_OPEN_ADAPTER, &MICROSOFT_TCPIP_PROVIDER, 4u, (_EVENT_DATA_DESCRIPTOR *)v7);
}
