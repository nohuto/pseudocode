/*
 * XREFs of McTemplateU0q @ 0x18006E340
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     McGenEventWriteUM @ 0x180037870 (McGenEventWriteUM.c)
 */

ULONG __fastcall McTemplateU0q(__int64 a1, __int64 a2, int a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-20h]
  int v6; // [rsp+3Ch] [rbp-1Ch]
  int v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 4;
  return McGenEventWriteUM(
           Microsoft_Windows_UniversalTelemetryClient_Context,
           (EVENT_DESCRIPTOR *)"2",
           2u,
           (_EVENT_DATA_DESCRIPTOR *)v4);
}
