/*
 * XREFs of PciGetNumaInformation @ 0x1C003DAB0
 * Callers:
 *     PciGetMessageAffinityMask @ 0x1C004FBE0 (PciGetMessageAffinityMask.c)
 *     DriverEntry @ 0x1C0055094 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C000ACC0 (memset.c)
 *     PciFreeNumaInformation @ 0x1C004EFF0 (PciFreeNumaInformation.c)
 */

__int64 PciGetNumaInformation()
{
  char *PoolWithTag; // rax
  char *v1; // rdi
  NTSTATUS v2; // ebx
  ULONG v3; // edx
  char *v4; // r8
  int v5; // ecx
  int v6; // r9d
  ULONG v7; // eax
  unsigned int v8; // ebx
  PVOID v9; // rax
  unsigned int v10; // ebx
  PVOID v11; // rax
  char *v12; // r14
  int v13; // ebp
  unsigned int v14; // esi
  unsigned int i; // r15d
  unsigned int v16; // eax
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
    v4 = v1;
    v5 = PciNumaNodeCount;
    if ( ReturnLength >= 8 )
    {
      v6 = PciGroupZeroNumaNodeCount;
      do
      {
        v7 = *((_DWORD *)v4 + 1);
        if ( v3 < v7 )
          break;
        LODWORD(PciNumaNodeCount) = ++v5;
        if ( !*((_WORD *)v4 + 20) )
          PciGroupZeroNumaNodeCount = ++v6;
        v3 -= v7;
        ReturnLength = v3;
        v4 += *((unsigned int *)v4 + 1);
      }
      while ( v3 >= 8 );
    }
    v8 = 16 * v5;
    v9 = ExAllocatePoolWithTag(PagedPool, (unsigned int)(16 * v5), 0x42696350u);
    PciNumaNodesProcessorMask = v9;
    if ( v9 )
    {
      memset(v9, 0, v8);
      v10 = PciNumaNodeCount;
      v11 = ExAllocatePoolWithTag(PagedPool, (unsigned int)PciNumaNodeCount, 0x42696350u);
      PciRoundRobinCurrentProcessor = v11;
      if ( v11 )
      {
        memset(v11, 0, v10);
        v12 = v1;
        v13 = PciGroupZeroNumaNodeCount;
        v14 = 0;
        for ( i = 0; i < (unsigned int)PciNumaNodeCount; v12 += *((unsigned int *)v12 + 1) )
        {
          if ( *((_WORD *)v12 + 20) )
            v16 = v13++;
          else
            v16 = v14++;
          *((_OWORD *)PciNumaNodesProcessorMask + v16) = *((_OWORD *)v12 + 2);
          ++i;
          *((_BYTE *)PciRoundRobinCurrentProcessor + v16) = RtlFindLeastSignificantBit(*((_QWORD *)v12 + 4));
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
