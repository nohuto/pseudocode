/*
 * XREFs of PciGetMessageAffinityMask @ 0x1C004CB58
 * Callers:
 *     PciGetMessagePolicy @ 0x1C004CE28 (PciGetMessagePolicy.c)
 * Callees:
 *     PciGetNumaInformation @ 0x1C003B298 (PciGetNumaInformation.c)
 *     PciFreeNumaInformation @ 0x1C004C040 (PciFreeNumaInformation.c)
 */

__int64 __fastcall PciGetMessageAffinityMask(
        int a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        _BYTE *a6,
        _WORD *a7,
        _QWORD *a8)
{
  ULONG ActiveProcessorCount; // ebx
  int NumaInformation; // ebx
  __int64 v13; // rdx
  unsigned int v14; // eax
  PVOID v15; // r8
  __int64 v16; // r9
  char v17; // cl
  ULONGLONG v18; // rcx

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciNumaInformationLock, Executive, 0, 0, 0LL);
  if ( ActiveProcessorCount == PciProcessorCount
    || (PciFreeNumaInformation(), NumaInformation = PciGetNumaInformation(), NumaInformation >= 0) )
  {
    if ( !a4 )
      a4 = 1;
    if ( !a1 )
      *a6 = PciRoundRobinIndex;
    HIDWORD(v13) = 0;
    v14 = (unsigned __int8)*a6 + (a1 - a2) / a4;
    if ( a5 )
      LODWORD(v13) = v14 % (unsigned int)PciNumaNodeCount;
    else
      LODWORD(v13) = v14 % PciGroupZeroNumaNodeCount;
    v15 = PciNumaNodesProcessorMask;
    v16 = 16LL * (unsigned int)v13;
    v17 = *((_BYTE *)PciRoundRobinCurrentProcessor + v13);
    *a7 = *(_WORD *)((char *)PciNumaNodesProcessorMask + v16 + 8);
    *a8 = 1LL << v17;
    v18 = *(_QWORD *)((_BYTE *)v15 + v16) & ~(2 * (1LL << v17) - 1);
    if ( !v18 )
      v18 = *(_QWORD *)((char *)v15 + v16);
    *((_BYTE *)PciRoundRobinCurrentProcessor + (unsigned int)v13) = RtlFindLeastSignificantBit(v18);
    if ( (unsigned __int8)++PciRoundRobinIndex == (_DWORD)PciNumaNodeCount )
      PciRoundRobinIndex = 0;
    NumaInformation = 0;
  }
  KeSetEvent(&PciNumaInformationLock, 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)NumaInformation;
}
