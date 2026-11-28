/*
 * XREFs of TraceLoggingIoAllocateIrpFailed @ 0x1C0011668
 * Callers:
 *     ReadPolledDevice @ 0x1C0015898 (ReadPolledDevice.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0019BF0 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpAddDevice @ 0x1C0027100 (HidpAddDevice.c)
 *     HidpGetDeviceDescriptor @ 0x1C0029C04 (HidpGetDeviceDescriptor.c)
 *     HidpQueryDeviceCapabilities @ 0x1C002A0E8 (HidpQueryDeviceCapabilities.c)
 *     HidpInitializePingPongIrps @ 0x1C002A23C (HidpInitializePingPongIrps.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001008 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00010A8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0008A00 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingIoAllocateIrpFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  int v5; // [rsp+30h] [rbp-48h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+38h] [rbp-40h] BYREF
  int *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_1C0021010 > 5 )
  {
    if ( TlgKeywordOn(a1, a2) )
    {
      v9 = 0;
      v7 = &v5;
      v5 = (int)v2;
      v8 = 4;
      TlgWrite(v2, &unk_1C001C8CD, v3, v4, 3u, &pData);
    }
  }
}
