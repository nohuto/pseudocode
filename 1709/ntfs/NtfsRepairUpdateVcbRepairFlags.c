/*
 * XREFs of NtfsRepairUpdateVcbRepairFlags @ 0x1C0029D50
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsRepairUpdateVcbRepairFlags(__int64 a1, char a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // edi
  char v7; // si
  KIRQL v8; // dl
  int v9; // eax
  unsigned int v10; // eax
  int v12; // eax

  v3 = *(_QWORD *)(a1 + 64);
  v5 = *(_DWORD *)(a3 + 4);
  v7 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 5576));
  if ( (v5 & 0x10) != 0 )
  {
    v5 &= ~1u;
    if ( (a2 & 0x40) != 0 || (dword_1C00841F0 & 0x10000) == 0 )
    {
      *(_DWORD *)(v3 + 5604) &= ~0x200u;
      v7 = 1;
      v5 &= ~0x10u;
    }
    else
    {
      *(_DWORD *)(v3 + 5604) |= 0x200u;
    }
  }
  else
  {
    *(_DWORD *)(v3 + 5604) &= ~0x200u;
  }
  if ( (v5 & 1) != 0 )
  {
    *(_DWORD *)(v3 + 5604) |= 2u;
    v9 = *(_DWORD *)(v3 + 5604);
    if ( (v5 & 4) != 0 )
    {
      v12 = v9 | 0x20;
      *(_DWORD *)(v3 + 5604) = v12;
      if ( (v5 & 8) != 0 )
        v10 = v12 | 0x100;
      else
        v10 = v12 & 0xFFFFFEFF;
    }
    else
    {
      v10 = v9 & 0xFFFFFEDF;
    }
    *(_DWORD *)(v3 + 5604) = v10;
  }
  else
  {
    *(_DWORD *)(v3 + 5604) &= 0xFFFFFEDD;
  }
  if ( (v5 & 2) != 0 )
    *(_DWORD *)(v3 + 5604) |= 8u;
  else
    *(_DWORD *)(v3 + 5604) &= ~8u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 5576), v8);
  if ( v7 )
    *(_DWORD *)(a3 + 4) = v5;
  return v7;
}
