/*
 * XREFs of NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C0042628
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0023960 (NtfsInitializeRepairLog.c)
 *     NtfsSetRepairState @ 0x1C0042EEC (NtfsSetRepairState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(__int64 a1, char a2, char a3)
{
  KIRQL v6; // dl
  int v7; // eax
  int v8; // ebx
  unsigned int v9; // ebx
  KIRQL NewIrql; // [rsp+38h] [rbp+10h]

  if ( a2 )
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5592));
  else
    v6 = NewIrql;
  v7 = *(_DWORD *)(a1 + 5620);
  if ( (v7 & 0x200) != 0 && (dword_1C0078E70 & 0x10000) != 0 && (a3 & 0x40) == 0 )
    v8 = 16;
  else
    v8 = 0;
  v9 = ((unsigned __int8)v7 >> 1) & 1 | ((unsigned __int8)v7 >> 2) & 2 | ((unsigned __int8)v7 >> 3) & 4 | (*(_DWORD *)(a1 + 5620) >> 5) & 8 | v8;
  if ( a2 )
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 5592), v6);
  return v9;
}
