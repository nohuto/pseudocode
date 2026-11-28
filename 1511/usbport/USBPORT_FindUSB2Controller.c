/*
 * XREFs of USBPORT_FindUSB2Controller @ 0x1C003CA58
 * Callers:
 *     USBPORT_SynchronizeUsbControllersResume @ 0x1C0002774 (USBPORT_SynchronizeUsbControllersResume.c)
 *     USBPORT_FlushRhCallbacks @ 0x1C000945C (USBPORT_FlushRhCallbacks.c)
 *     ReadUsb2CfgFlag @ 0x1C0009618 (ReadUsb2CfgFlag.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_FindUSB2Controller(__int64 a1)
{
  int *v1; // rdi
  __int64 v2; // rbx
  KIRQL v3; // si
  __int64 *v4; // rax
  __int64 *v5; // rcx

  v1 = *(int **)(a1 + 64);
  v2 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc(&USBPORT_GlobalsSpinLock);
  v4 = (__int64 *)USBPORT_USB2fdoList;
  if ( (__int64 *)USBPORT_USB2fdoList != &USBPORT_USB2fdoList )
  {
    while ( v4 && v4 != &USBPORT_USB2fdoList )
    {
      v5 = v4 - 659;
      if ( *((_DWORD *)v4 - 982) == v1[336] && *((_DWORD *)v5 + 337) == v1[337] )
      {
        v2 = v5[2];
        if ( v2 )
          ObfReferenceObject((PVOID)v5[2]);
        break;
      }
      v4 = (__int64 *)*v4;
    }
  }
  KeReleaseSpinLock(&USBPORT_GlobalsSpinLock, v3);
  return v2;
}
