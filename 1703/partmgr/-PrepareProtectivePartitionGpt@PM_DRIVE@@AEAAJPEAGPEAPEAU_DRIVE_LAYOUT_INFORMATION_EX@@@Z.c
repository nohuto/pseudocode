/*
 * XREFs of ?PrepareProtectivePartitionGpt@PM_DRIVE@@AEAAJPEAGPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001F0C0
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001E88C (PmCreateSpacesMetadata.c)
 * Callees:
 *     RtlStringCbCopyW @ 0x1C000435C (RtlStringCbCopyW.c)
 *     memmove @ 0x1C00084C0 (memmove.c)
 *     memset @ 0x1C0008800 (memset.c)
 */

__int64 __fastcall PM_DRIVE::PrepareProtectivePartitionGpt(
        PM_DRIVE *this,
        unsigned __int16 *a2,
        struct _DRIVE_LAYOUT_INFORMATION_EX **a3)
{
  unsigned int v3; // esi
  NTSTATUS v7; // ebx
  unsigned __int64 v8; // r9
  struct _DRIVE_LAYOUT_INFORMATION_EX *PoolWithTag; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v10; // rdi
  char *v11; // rbx

  v3 = -1;
  v7 = -1073741675;
  v8 = 144LL * ((*a3)->PartitionCount + 1);
  if ( v8 <= 0xFFFFFFFF )
  {
    if ( (unsigned int)v8 < 0xFFFFFFD0 )
      v3 = v8 + 48;
    v7 = (unsigned int)v8 >= 0xFFFFFFD0 ? 0xC0000095 : 0;
    if ( (unsigned int)v8 < 0xFFFFFFD0 )
    {
      PoolWithTag = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePoolWithTag((POOL_TYPE)512, v3, 0x42496D50u);
      v10 = PoolWithTag;
      if ( PoolWithTag )
      {
        memmove(PoolWithTag, *a3, v3 - 144);
        v11 = (char *)v10 + 144 * v10->PartitionCount++;
        memset(v11 + 48, 0, 0x90uLL);
        *((_DWORD *)v11 + 12) = 1;
        *((_QWORD *)v11 + 7) = *((_QWORD *)this + 9);
        *((_QWORD *)v11 + 8) = *((_QWORD *)this + 10);
        v11[76] = 1;
        *((GUID *)v11 + 5) = PARTITION_SPACES_GUID;
        RtlStringCbCopyW((NTSTRSAFE_PWSTR)v11 + 60, 0x48uLL, a2);
        v7 = ExUuidCreate((UUID *)v11 + 6);
        if ( v7 >= 0 )
        {
          ExFreePoolWithTag(*a3, 0);
          *a3 = v10;
          v10 = 0LL;
        }
        if ( v10 )
          ExFreePoolWithTag(v10, 0);
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return (unsigned int)v7;
}
