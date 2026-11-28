/*
 * XREFs of ?PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00174F8
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C0016E5C (PmCreateSpacesMetadata.c)
 * Callees:
 *     RtlStringCbCopyW @ 0x1C0005184 (RtlStringCbCopyW.c)
 *     memmove @ 0x1C0005900 (memmove.c)
 *     memset @ 0x1C0005C40 (memset.c)
 */

__int64 __fastcall PM_DRIVE::PrepareProtectivePartitionGpt(
        PM_DRIVE *this,
        unsigned __int16 *a2,
        struct _DRIVE_LAYOUT_INFORMATION_EX **a3)
{
  unsigned __int64 v6; // r9
  unsigned int v7; // ebx
  struct _DRIVE_LAYOUT_INFORMATION_EX *PoolWithTag; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v9; // rdi
  char *v10; // rbx
  size_t v11; // rdx
  NTSTATUS v12; // ebx

  v6 = 144LL * ((*a3)->PartitionCount + 1);
  if ( v6 > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v7 = v6 + 48;
  if ( (unsigned int)v6 >= 0xFFFFFFD0 )
  {
    return (unsigned int)-1073741675;
  }
  else
  {
    PoolWithTag = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x42496D50u);
    v9 = PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, *a3, v7 - 144);
      v10 = (char *)v9 + 144 * v9->PartitionCount++;
      memset(v10 + 48, 0, 0x90uLL);
      *((_DWORD *)v10 + 12) = 1;
      *((_QWORD *)v10 + 7) = *((_QWORD *)this + 5);
      *((_QWORD *)v10 + 8) = *((_QWORD *)this + 6);
      v10[76] = 1;
      *((GUID *)v10 + 5) = PARTITION_SPACES_GUID;
      RtlStringCbCopyW((NTSTRSAFE_PWSTR)v10 + 60, v11, a2);
      v12 = ExUuidCreate((UUID *)v10 + 6);
      if ( v12 >= 0 )
      {
        ExFreePoolWithTag(*a3, 0);
        *a3 = v9;
        v9 = 0LL;
      }
      if ( v9 )
        ExFreePoolWithTag(v9, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v12;
}
