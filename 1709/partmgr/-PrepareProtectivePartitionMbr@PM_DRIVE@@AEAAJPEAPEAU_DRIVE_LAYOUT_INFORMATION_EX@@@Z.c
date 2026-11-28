/*
 * XREFs of ?PrepareProtectivePartitionMbr@PM_DRIVE@@AEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0025704
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C00213FC (PmCreateSpacesMetadata.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PM_DRIVE::PrepareProtectivePartitionMbr(PM_DRIVE *this, struct _DRIVE_LAYOUT_INFORMATION_EX **a2)
{
  __int64 v2; // r9
  unsigned int v3; // r8d
  unsigned int v4; // eax
  DWORD PartitionCount; // edx
  __int64 v6; // r9

  v2 = (__int64)*a2;
  v3 = 0;
  v4 = 0;
  PartitionCount = (*a2)->PartitionCount;
  if ( PartitionCount )
  {
    v6 = v2 + 48;
    while ( v4 < 4 )
    {
      if ( !*(_BYTE *)(v6 + 32) )
      {
        *(_DWORD *)v6 = 0;
        *(_QWORD *)(v6 + 8) = *((_QWORD *)this + 41);
        *(_QWORD *)(v6 + 16) = *((_QWORD *)this + 42);
        *(_BYTE *)(v6 + 28) = 1;
        *(_BYTE *)(v6 + 32) = -25;
        *(_DWORD *)(v6 + 36) = *((_QWORD *)this + 41) / (unsigned __int64)*((unsigned int *)this + 42);
        return v3;
      }
      ++v4;
      v6 += 144LL;
      if ( v4 >= PartitionCount )
        return (unsigned int)-1073741275;
    }
  }
  return (unsigned int)-1073741275;
}
