/*
 * XREFs of PmSetLegacyRemovableFlag @ 0x1C0001B30
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C00011F0 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z @ 0x1C000CA30 (-PmIsEntryUnused@@YAEPEAU_DRIVE_LAYOUT_INFORMATION_EX@@KE@Z.c)
 */

__int64 __fastcall PmSetLegacyRemovableFlag(__int64 a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2, char a3)
{
  int v3; // esi
  KSPIN_LOCK *v8; // rdi
  __int16 v9; // bp
  int v10; // ebp
  KIRQL v11; // al
  DWORD PartitionCount; // r12d
  unsigned int v13; // r11d
  KIRQL i; // r13
  unsigned __int8 IsEntryUnused; // al
  int v16; // r11d
  int v17; // ecx
  __int64 *v18; // rsi
  KIRQL v19; // al
  __int64 v20; // rcx
  KIRQL v21; // al
  __int64 **v22; // rbx
  __int64 *j; // rdx

  v3 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 52LL) & 1) == 0 )
    return 0LL;
  v8 = (KSPIN_LOCK *)(a1 + 104);
  v9 = *(_DWORD *)(a1 + 480);
  *(_DWORD *)(a1 + 480) &= ~0x800u;
  v10 = v9 & 0x800;
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
  PartitionCount = a2->PartitionCount;
  v13 = 0;
  for ( i = v11; v13 < PartitionCount; v3 = v17 )
  {
    IsEntryUnused = PmIsEntryUnused(a2, v13, 1u);
    v13 = v16 + 1;
    v17 = v3 + 1;
    if ( IsEntryUnused )
      v17 = v3;
  }
  KeReleaseSpinLock(v8, i);
  if ( v3 == 1 )
  {
    if ( !a3 && !v10 )
    {
LABEL_20:
      if ( (*(_DWORD *)(a1 + 480) & 0x800) != 0 )
      {
        v21 = KeAcquireSpinLockRaiseToDpc(v8);
        v22 = (__int64 **)(a1 + 872);
        for ( j = *v22; j != (__int64 *)v22; j = (__int64 *)*j )
        {
          *((_DWORD *)j - 10) |= 4u;
          *((_DWORD *)j + 4) = 0;
        }
        KeReleaseSpinLock(v8, v21);
      }
      return 0LL;
    }
  }
  else if ( v3 )
  {
    goto LABEL_13;
  }
  *(_DWORD *)(a1 + 480) |= 0x800u;
LABEL_13:
  if ( !v10 )
    goto LABEL_20;
  if ( (*(_DWORD *)(a1 + 480) & 0x800) == 0 )
  {
    v18 = (__int64 *)(a1 + 872);
    if ( (__int64 *)*v18 != v18 )
    {
      v19 = KeAcquireSpinLockRaiseToDpc(v8);
      v20 = *v18;
      if ( !*(_QWORD *)(*v18 + 40) )
      {
        *(_DWORD *)(v20 - 40) |= 4u;
        *(_DWORD *)(v20 + 16) = 0;
      }
      KeReleaseSpinLock(v8, v19);
    }
  }
  return 0LL;
}
