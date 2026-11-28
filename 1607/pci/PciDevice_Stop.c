/*
 * XREFs of PciDevice_Stop @ 0x1C004A5E0
 * Callers:
 *     <none>
 * Callees:
 *     PciDisconnectDevice @ 0x1C0003970 (PciDisconnectDevice.c)
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
 *     PciDeviceDisableAtomics @ 0x1C000DFB8 (PciDeviceDisableAtomics.c)
 *     PciUpdateSaveRestoreData @ 0x1C00117F8 (PciUpdateSaveRestoreData.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C001414C (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0014524 (ExpressSavePortRegisters.c)
 *     ExpressWaitForPendingTransactions @ 0x1C0014860 (ExpressWaitForPendingTransactions.c)
 *     PciDisableInterrupts @ 0x1C0015DB8 (PciDisableInterrupts.c)
 *     PciCommitStateTransition @ 0x1C0038424 (PciCommitStateTransition.c)
 */

__int64 __fastcall PciDevice_Stop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  char v6; // al
  void *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int16 v11; // [rsp+40h] [rbp+18h] BYREF

  PciUpdateSaveRestoreData(a3, a3 + 1016);
  v4 = *(_QWORD *)(a3 + 136);
  if ( v4 )
  {
    ExpressSavePortRegisters(v4);
  }
  else
  {
    v5 = *(_QWORD *)(a3 + 128);
    if ( v5 )
      ExpressCompatibilitySavePortRegisters(v5);
  }
  v6 = *(_BYTE *)(a3 + 37);
  if ( !v6 && *(_BYTE *)(a3 + 38) == 1 || v6 == 3 && !*(_BYTE *)(a3 + 38) )
  {
    PciReadDeviceConfig(a3, &v11, 4u, 2u);
    *(_WORD *)(a3 + 58) = v11 & 7;
  }
  if ( *(_DWORD *)(a3 + 840) == 3 )
  {
    v7 = *(void **)(a3 + 856);
    if ( v7 )
    {
      MmUnmapIoSpace(v7, (unsigned int)(16 * *(_DWORD *)(a3 + 980)));
      *(_QWORD *)(a3 + 856) = 0LL;
    }
  }
  PciDisableInterrupts((_BYTE *)a3);
  PciDisconnectDevice(a3);
  v9 = *(_QWORD *)(a3 + 136);
  if ( v9 )
  {
    ExpressWaitForPendingTransactions(v9);
    PciDeviceDisableAtomics(*(_QWORD *)(a3 + 136));
  }
  PciCommitStateTransition(a3, 3LL, v8);
  return 0LL;
}
