/*
 * XREFs of USBPORT_GetBusContext @ 0x1C001A9A8
 * Callers:
 *     USBPORT_GetBusInterfaceHub @ 0x1C001A1C0 (USBPORT_GetBusInterfaceHub.c)
 *     USBPORT_GetBusMiniDumpInterface @ 0x1C001A540 (USBPORT_GetBusMiniDumpInterface.c)
 *     USBPORT_GetBusForwardProgressInterface @ 0x1C001A624 (USBPORT_GetBusForwardProgressInterface.c)
 *     USBPORT_GetBusInterfaceUSBDI @ 0x1C001A728 (USBPORT_GetBusInterfaceUSBDI.c)
 *     USBPORT_GetBusInterfaceHubSS @ 0x1C001AE38 (USBPORT_GetBusInterfaceHubSS.c)
 *     USBPORTBUSIF_GetDeviceBusContext @ 0x1C0034E20 (USBPORTBUSIF_GetDeviceBusContext.c)
 * Callees:
 *     USBPORT_BusContextEvent @ 0x1C001AB0C (USBPORT_BusContextEvent.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C001DDD0 (USBPORT_NeoReferenceDeviceHandle.c)
 *     memset @ 0x1C00222C0 (memset.c)
 */

__int64 __fastcall USBPORT_GetBusContext(_QWORD *a1, __int64 a2, _DWORD *a3)
{
  ULONG_PTR v3; // rsi
  _QWORD *v4; // rbx
  ULONG_PTR v8; // rdi
  KSPIN_LOCK *v9; // r14
  KIRQL v10; // dl
  _QWORD **v11; // rdi
  _QWORD *v12; // rax
  unsigned int v13; // esi
  __int64 result; // rax
  _QWORD *PoolWithTag; // rax
  _QWORD *v16; // rdi
  __int64 v17; // rcx

  v3 = *(_QWORD *)(a2 + 64);
  v4 = 0LL;
  if ( *(_DWORD *)v3 != 1329877074 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F445052uLL, 0LL);
  v8 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 64LL);
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v9 = (KSPIN_LOCK *)(v8 + 1312);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 1312));
  if ( *a3 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)a3, 0x48766544uLL, 0LL);
  v11 = (_QWORD **)(v8 + 1296);
  v12 = *v11;
  while ( v12 != v11 )
  {
    v4 = v12 - 4;
    if ( *((_DWORD *)v12 - 8) != 1131640130 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v12 - 4), 0x43737542uLL, 0LL);
    if ( a3 == (_DWORD *)v4[8] )
      break;
    v12 = (_QWORD *)*v12;
    v4 = 0LL;
  }
  KeReleaseSpinLock(v9, v10);
  if ( !v4 )
  {
    v4 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x48uLL, 0x70627375u);
    v16 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v13 = -1073741670;
      goto LABEL_10;
    }
    memset(PoolWithTag, 0, 0x48uLL);
    *(_DWORD *)v16 = 1131640130;
    v16[6] = a2;
    v17 = *(_QWORD *)(v3 + 16);
    v4 = v16;
    v16[7] = v17;
    *((_DWORD *)v16 + 1) = 0;
    v13 = USBPORT_NeoReferenceDeviceHandle(v17, a3, v16);
    if ( (v13 & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag(v16, 0x70627375u);
      v4 = 0LL;
      goto LABEL_10;
    }
    v16[8] = a3;
    USBPORT_BusContextEvent((ULONG_PTR)v16);
  }
  v13 = 0;
LABEL_10:
  result = v13;
  *a1 = v4;
  return result;
}
