/*
 * XREFs of PciDeviceSupportsNativeExpressPme @ 0x1C0009574
 * Callers:
 *     PciPmeInterface_GetPmeControl @ 0x1C0009550 (PciPmeInterface_GetPmeControl.c)
 *     PciDeviceWaitWakeCancel @ 0x1C00133F0 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WaitWake @ 0x1C00137C0 (PciDevice_WaitWake.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceSupportsNativeExpressPme(__int64 a1)
{
  __int64 v1; // rdx
  bool result; // al
  __int64 v3; // rax
  int v4; // ecx
  int v5; // eax

  v1 = *(_QWORD *)(a1 + 136);
  result = 0;
  if ( v1 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 72) + 72LL) & 4) != 0
      && *(_DWORD *)v1 != 4
      && (unsigned int)(*(_DWORD *)v1 - 9) >= 2 )
    {
      v3 = **(_QWORD **)(*(_QWORD *)(v1 + 24) + 8LL);
      v4 = *(_DWORD *)(v3 + 344);
      v5 = *(_DWORD *)(v3 + 348);
      if ( (unsigned int)(v4 - 2) <= 2 || (unsigned int)(v5 - 2) <= 2 )
        return 1;
    }
  }
  return result;
}
