/*
 * XREFs of OlmNotifyDetachAf @ 0x1C0124E28
 * Callers:
 *     TcpDetachAf @ 0x1C012C4C0 (TcpDetachAf.c)
 * Callees:
 *     OlmDeactivateAfInterface @ 0x1C00BA3EC (OlmDeactivateAfInterface.c)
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
