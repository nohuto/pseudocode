/*
 * XREFs of NtfsPerformPrefetch @ 0x1C0007D7C
 * Callers:
 *     NtfsPrefetchIndex @ 0x1C0007A44 (NtfsPrefetchIndex.c)
 *     NtfsIterateMft @ 0x1C00A04D4 (NtfsIterateMft.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00A7FC0 (NtfsInitializeRecordAllocation.c)
 *     NtfsReadUsnJournal @ 0x1C00B4C60 (NtfsReadUsnJournal.c)
 *     NtfsStartCorruptLog @ 0x1C0120C5C (NtfsStartCorruptLog.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsScanEntireBitmap @ 0x1C01286EC (NtfsScanEntireBitmap.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

__int64 __fastcall NtfsPerformPrefetch(PFILE_OBJECT FileObject, __int64 a2, unsigned int a3)
{
  NTSTATUS v3; // ebx
  __int64 v5; // rsi
  __int64 v6; // rdi
  struct _READ_LIST *PoolWithTag; // rax
  unsigned __int64 v8; // r8
  unsigned int v9; // eax
  PREAD_LIST ReadLists; // [rsp+20h] [rbp-20h] BYREF
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+28h] [rbp-18h] BYREF

  v3 = 0;
  ReadLists = 0LL;
  v5 = (unsigned int)(a2 / 4096);
  *(_QWORD *)&PriorityInfo.Size = 0LL;
  v6 = (unsigned int)((a2 + a3 - 1LL) / 4096) - (unsigned int)v5 + 1;
  *(_QWORD *)&PriorityInfo.PagePriority = 0LL;
  if ( a3 )
  {
    PriorityInfo.PagePriority = 0;
    PriorityInfo.Size = 16;
    PriorityInfo.ThreadPriority = 0xFFFF;
    PriorityInfo.IoPriority = IoPriorityNormal;
    v3 = IoRetrievePriorityInfo(0LL, FileObject, KeGetCurrentThread(), &PriorityInfo);
    if ( v3 >= 0 )
    {
      PoolWithTag = (struct _READ_LIST *)ExAllocatePoolWithTag(PagedPool, 8 * v6 + 24, 0x3066744Eu);
      ReadLists = PoolWithTag;
      if ( !PoolWithTag )
        return (unsigned int)-1073741670;
      PoolWithTag->FileObject = FileObject;
      v8 = 1LL;
      ReadLists->IsImage = 0;
      ReadLists->NumberOfEntries = v6;
      v9 = PriorityInfo.PagePriority & 7 | 0x78;
      ReadLists->List[0].Alignment = v5 << 12;
      ReadLists->List[0].Alignment |= v9;
      while ( v8 < (unsigned int)v6 )
      {
        ReadLists->List[v8].Alignment = *((_QWORD *)&ReadLists->NumberOfEntries + v8) + 4096LL;
        ++v8;
      }
      v3 = MmPrefetchPages(1u, &ReadLists);
    }
    if ( ReadLists )
      ExFreePoolWithTag(ReadLists, 0);
  }
  return (unsigned int)v3;
}
