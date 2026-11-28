/*
 * XREFs of Template_p @ 0x1C0124270
 * Callers:
 *     TcpTlProviderReleaseIndicationList @ 0x1C0015F90 (TcpTlProviderReleaseIndicationList.c)
 *     TlRdmaProviderCloseNDKAdapter @ 0x1C018EBC0 (TlRdmaProviderCloseNDKAdapter.c)
 *     NdkpiDisconnectEventCallback @ 0x1C0190D90 (NdkpiDisconnectEventCallback.c)
 *     NdkpiFlush @ 0x1C0190F50 (NdkpiFlush.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS Template_p(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  va_list v4; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+38h] [rbp-20h]
  int v6; // [rsp+3Ch] [rbp-1Ch]
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  va_copy(v4, va);
  v6 = 0;
  v5 = 8;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&v4);
}
