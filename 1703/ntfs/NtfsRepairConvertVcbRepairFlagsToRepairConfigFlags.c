/*
 * XREFs of NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C0029C6C
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0023758 (NtfsInitializeRepairLog.c)
 *     NtfsSetRepairState @ 0x1C00458D8 (NtfsSetRepairState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(__int64 a1, char a2, char a3)
{
  KIRQL v6; // dl
  int v7; // eax
  unsigned int v8; // ebx
  KIRQL v10; // [rsp+38h] [rbp+10h]

  if ( a2 )
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5640));
  else
    v6 = v10;
  if ( (*(_DWORD *)(a1 + 5668) & 0x200) != 0 && (dword_1C007F1D0 & 0x10000) != 0 && (a3 & 0x40) == 0 )
    v7 = 16;
  else
    v7 = 0;
  v8 = v7 | (*(_DWORD *)(a1 + 5668) >> 1) & 1 | (*(_DWORD *)(a1 + 5668) >> 2) & 2 | (*(_DWORD *)(a1 + 5668) >> 3) & 4 | (*(_DWORD *)(a1 + 5668) >> 5) & 8;
  if ( a2 )
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 5640), v6);
  return v8;
}
