/*
 * XREFs of OlmNotifyDetachAf @ 0x1C011F4A8
 * Callers:
 *     TcpDetachAf @ 0x1C0127A90 (TcpDetachAf.c)
 * Callees:
 *     OlmDeactivateAfInterface @ 0x1C009CF7C (OlmDeactivateAfInterface.c)
 */

void __fastcall OlmNotifyDetachAf(__int16 a1)
{
  PVOID *v1; // rbx
  KIRQL v3; // al
  __int64 *v4; // rcx

  v1 = (PVOID *)InterfaceList;
  ExAcquireFastMutex(&InterfaceListMutex);
  v3 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  while ( v1 != &InterfaceList )
  {
    v4 = (__int64 *)v1;
    v1 = (PVOID *)*v1;
    OlmDeactivateAfInterface(v4, a1, v3);
    v3 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  }
  KeReleaseSpinLock(&InterfaceListLock, v3);
  ExReleaseFastMutex(&InterfaceListMutex);
}
