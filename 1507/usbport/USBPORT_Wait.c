/*
 * XREFs of USBPORT_Wait @ 0x1C0016354
 * Callers:
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C00027C4 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_AbortAllTransfers @ 0x1C00048A4 (USBPORT_AbortAllTransfers.c)
 *     USBPORTSVC_Wait @ 0x1C0004B60 (USBPORTSVC_Wait.c)
 *     USBPORT_InitializeDevice @ 0x1C00085A0 (USBPORT_InitializeDevice.c)
 *     MPf_SuspendController @ 0x1C0017774 (MPf_SuspendController.c)
 *     USBPORT_UserRawResetPort @ 0x1C003E45C (USBPORT_UserRawResetPort.c)
 *     USBPORT_UserSendOnePacket @ 0x1C003E914 (USBPORT_UserSendOnePacket.c)
 * Callees:
 *     USBPORT_HighResWait @ 0x1C0016384 (USBPORT_HighResWait.c)
 */

void __fastcall USBPORT_Wait(LARGE_INTEGER a1, unsigned int a2)
{
  __int64 v2; // rbx
  LARGE_INTEGER v3; // rax
  __int64 v4; // r8
  unsigned __int64 v5; // rbx
  LARGE_INTEGER v6; // rbx
  __int64 v7; // rax
  LARGE_INTEGER v8; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 )
  {
    PerformanceFrequency = a1;
    v2 = a2;
    if ( !(unsigned __int8)USBPORT_HighResWait(a2) )
    {
      v3 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v4 = v2;
      v5 = (__int64)((unsigned __int128)(PerformanceFrequency.QuadPart * v2 * (__int128)0x20C49BA5E353F7CFLL) >> 64) >> 7;
      v6.QuadPart = v3.QuadPart + (v5 >> 63) + v5;
      Interval.QuadPart = -10000 * v4;
      while ( 1 )
      {
        KeDelayExecutionThread(0, 0, &Interval);
        v8 = KeQueryPerformanceCounter(&PerformanceFrequency);
        if ( v8.QuadPart > v6.QuadPart )
          break;
        PerformanceFrequency.QuadPart /= 1000LL;
        v7 = (v6.QuadPart - v8.QuadPart) / PerformanceFrequency.QuadPart;
        if ( v7 )
          Interval.QuadPart = -10000 * v7;
        else
          Interval.QuadPart = -10000LL;
      }
    }
  }
}
