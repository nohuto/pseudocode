/*
 * XREFs of Template_pp @ 0x1C019B690
 * Callers:
 *     NdkpiConnectEventCallback @ 0x1C0198810 (NdkpiConnectEventCallback.c)
 *     NdkpiCreateConnector @ 0x1C0198C00 (NdkpiCreateConnector.c)
 *     NdkpiCreateMw @ 0x1C01990A0 (NdkpiCreateMw.c)
 *     NdkpiCreatePd @ 0x1C0199190 (NdkpiCreatePd.c)
 *     NdkpiDeregisterMr @ 0x1C0199880 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C0199960 (NdkpiDisconnect.c)
 *     NdkpiReleaseLAM @ 0x1C019AF10 (NdkpiReleaseLAM.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_pp(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  va_list v4; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-30h]
  int v6; // [rsp+3Ch] [rbp-2Ch]
  va_list v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]
  __int64 v10; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  va_list va1; // [rsp+90h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  va_copy(v4, va);
  v5 = 8;
  v6 = 0;
  va_copy(v7, va1);
  v8 = 8;
  v9 = 0;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)&v4);
}
