/*
 * XREFs of PciGetNumaInformation @ 0x1C0041548
 * Callers:
 *     PciGetMessageAffinityMask @ 0x1C0051CB0 (PciGetMessageAffinityMask.c)
 *     DriverEntry @ 0x1C005740C (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C000C7C0 (memset.c)
 *     PciFreeNumaInformation @ 0x1C00510C0 (PciFreeNumaInformation.c)
 */

__int64 PciGetNumaInformation()
{
  char *PoolWithTag; // rax
  char *v1; // rdi
  NTSTATUS v2; // ebx
  ULONG v3; // ecx
  char *i; // rdx
  ULONG v5; // eax
  unsigned int v6; // ebx
  PVOID v7; // rax
  unsigned int v8; // ebx
  PVOID v9; // rax
  char *v10; // r14
  int v11; // ebp
  unsigned int v12; // esi
  unsigned int j; // r15d
  unsigned int v14; // eax
  ULONG ReturnLength; // [rsp+70h] [rbp+8h] BYREF
  int InputBuffer; // [rsp+78h] [rbp+10h] BYREF

  PciProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  ReturnLength = 0;
  InputBuffer = 1;
  if ( NtQuerySystemInformationEx(SystemLogicalProcessorAndGroupInformation, &InputBuffer, 4u, 0LL, 0, &ReturnLength) != -1073741820 )
    return (unsigned int)-1073741823;
  PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, ReturnLength, 0x42696350u);
  v1 = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  v2 = NtQuerySystemInformationEx(
         SystemLogicalProcessorAndGroupInformation,
         &InputBuffer,
         4u,
         PoolWithTag,
         ReturnLength,
         &ReturnLength);
  if ( v2 >= 0 )
  {
    v3 = ReturnLength;
    for ( i = v1; v3 >= 8; i += *((unsigned int *)i + 1) )
    {
      v5 = *((_DWORD *)i + 1);
      if ( v3 < v5 )
        break;
      LODWORD(PciNumaNodeCount) = PciNumaNodeCount + 1;
      if ( !*((_WORD *)i + 20) )
        ++PciGroupZeroNumaNodeCount;
      v3 -= v5;
      ReturnLength = v3;
    }
    v6 = 16 * PciNumaNodeCount;
    v7 = ExAllocatePoolWithTag(PagedPool, (unsigned int)(16 * PciNumaNodeCount), 0x42696350u);
    PciNumaNodesProcessorMask = v7;
    if ( v7 )
    {
      memset(v7, 0, v6);
      v8 = PciNumaNodeCount;
      v9 = ExAllocatePoolWithTag(PagedPool, (unsigned int)PciNumaNodeCount, 0x42696350u);
      PciRoundRobinCurrentProcessor = v9;
      if ( v9 )
      {
        memset(v9, 0, v8);
        v10 = v1;
        v11 = PciGroupZeroNumaNodeCount;
        v12 = 0;
        for ( j = 0; j < (unsigned int)PciNumaNodeCount; v10 += *((unsigned int *)v10 + 1) )
        {
          if ( *((_WORD *)v10 + 20) )
            v14 = v11++;
          else
            v14 = v12++;
          *((_OWORD *)PciNumaNodesProcessorMask + v14) = *((_OWORD *)v10 + 2);
          ++j;
          *((_BYTE *)PciRoundRobinCurrentProcessor + v14) = RtlFindLeastSignificantBit(*((_QWORD *)v10 + 4));
        }
        v2 = 0;
        goto LABEL_17;
      }
    }
    v2 = -1073741670;
  }
  PciFreeNumaInformation();
LABEL_17:
  ExFreePoolWithTag(v1, 0x42696350u);
  return (unsigned int)v2;
}
