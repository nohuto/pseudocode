/*
 * XREFs of USBPORTBUSIF_UsbdQueryControllerType @ 0x1C001F460
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORTBUSIF_UsbdQueryControllerType(
        ULONG_PTR a1,
        _DWORD *a2,
        _WORD *a3,
        _WORD *a4,
        _BYTE *a5,
        _BYTE *a6,
        _BYTE *a7,
        _BYTE *a8)
{
  ULONG_PTR v12; // rbx
  ULONG_PTR v13; // rbx

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v12, *(_DWORD *)v12, 0x4F445052u);
  v13 = *(_QWORD *)(*(_QWORD *)(v12 + 16) + 64LL);
  USBPORT_AssertSig(v13, *(_DWORD *)v13, 0x4F444648u);
  if ( a2 )
    *a2 = *(_DWORD *)(v13 + 1320);
  if ( a3 )
    *a3 = *(_WORD *)(v13 + 1364);
  if ( a4 )
    *a4 = *(_WORD *)(v13 + 1366);
  if ( a5 )
    *a5 = *(_BYTE *)(v13 + 1369);
  if ( a6 )
    *a6 = *(_BYTE *)(v13 + 1370);
  if ( a7 )
    *a7 = *(_BYTE *)(v13 + 1368);
  if ( a8 )
    *a8 = *(_BYTE *)(v13 + 1371);
  return 0LL;
}
