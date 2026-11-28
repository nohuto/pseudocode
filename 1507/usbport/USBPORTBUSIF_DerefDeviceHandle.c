/*
 * XREFs of USBPORTBUSIF_DerefDeviceHandle @ 0x1C000B0E0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000B160 (USBPORT_DereferenceDeviceHandle.c)
 */

__int64 __fastcall USBPORTBUSIF_DerefDeviceHandle(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v5; // r10
  __int64 v6; // rdx
  __int64 v7; // rcx
  char v9; // [rsp+20h] [rbp-18h]

  if ( *(_DWORD *)BugCheckParameter2 != 1131640130 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x43737542uLL, 0LL);
  v5 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 48) + 64LL);
  if ( *(_DWORD *)v5 != 1329877074 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F445052uLL, 0LL);
  v6 = *(_QWORD *)(*(_QWORD *)(v5 + 16) + 64LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1212442212;
    *(_QWORD *)(v7 + 8) = (unsigned int)a4;
    *(_QWORD *)(v7 + 16) = a2;
    *(_QWORD *)(v7 + 24) = a3;
  }
  v9 = 1;
  return USBPORT_DereferenceDeviceHandle(*(_QWORD *)(v5 + 16), a2, a3, a4, v9);
}
