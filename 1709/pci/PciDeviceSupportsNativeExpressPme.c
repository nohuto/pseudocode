/*
 * XREFs of PciDeviceSupportsNativeExpressPme @ 0x1C0009A24
 * Callers:
 *     PciPmeInterface_GetPmeControl @ 0x1C0009A00 (PciPmeInterface_GetPmeControl.c)
 *     PciDeviceWaitWakeCancel @ 0x1C0014B40 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WaitWake @ 0x1C0014F30 (PciDevice_WaitWake.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceSupportsNativeExpressPme(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  bool result; // al

  v1 = *(_QWORD *)(a1 + 136);
  result = 0;
  if ( v1
    && ((*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
    && *(_DWORD *)v1 != 4
    && (unsigned int)(*(_DWORD *)v1 - 9) >= 2 )
  {
    v2 = *(_QWORD *)(*(_QWORD *)(v1 + 24) + 8LL);
    if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)v2 + 344LL) - 2) <= 2
      || (unsigned int)(*(_DWORD *)(*(_QWORD *)v2 + 348LL) - 2) <= 2 )
    {
      return 1;
    }
  }
  return result;
}
