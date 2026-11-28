/*
 * XREFs of Template_qh @ 0x1C018557C
 * Callers:
 *     InetAcquirePort @ 0x1C0023388 (InetAcquirePort.c)
 *     RssControlAddInterface @ 0x1C01DE010 (RssControlAddInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qh(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, int a4, __int64 a5)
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
  v10 = 2;
  v11 = 0;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)&v6);
}
