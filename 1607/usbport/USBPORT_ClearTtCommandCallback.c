/*
 * XREFs of USBPORT_ClearTtCommandCallback @ 0x1C003B1C0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_TxAcquireLock @ 0x1C000AE8C (USBPORT_TxAcquireLock.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000DDD0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0019140 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x1C003782C (USBPORT_Core_iClearTTBufferComplete.c)
 *     USBPORT_DereferenceTt @ 0x1C003B284 (USBPORT_DereferenceTt.c)
 */

void __fastcall USBPORT_ClearTtCommandCallback(__int64 a1, __int64 a2, struct _KEVENT **a3)
{
  struct _KEVENT *v3; // rdi
  struct _KEVENT **v4; // rbx
  struct _KEVENT *v5; // rbp

  v3 = a3[3];
  v4 = a3;
  v5 = a3[6];
  USBPORT_DereferenceTt(a1, a3[5], a3[2], 1414818915LL);
  USBPORT_DereferenceDeviceHandle(a1, v4[4], (__int64)v3, 0x32437474u, 0);
  USBPORT_DereferenceDeviceHandle(a1, v4[2], (__int64)v3, 0x42437474u, 0);
  ExFreePoolWithTag(v4, 0x70627375u);
  LOBYTE(v4) = USBPORT_TxAcquireLock(a1, 0LL);
  USBPORT_Core_iClearTTBufferComplete(a1, v3, 1);
  USBPORT_ReleaseEpListLock(a1, (KIRQL)v4);
  if ( v5 )
    KeSetEvent(v5, 0, 0);
}
