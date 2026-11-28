/*
 * XREFs of PciGetMessageAffinityMask @ 0x1C004FBE0
 * Callers:
 *     PciGetMessagePolicy @ 0x1C004FEB4 (PciGetMessagePolicy.c)
 * Callees:
 *     PciGetNumaInformation @ 0x1C003DAB0 (PciGetNumaInformation.c)
 *     PciFreeNumaInformation @ 0x1C004EFF0 (PciFreeNumaInformation.c)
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
  unsigned int v13; // ecx
  __int64 v14; // rdx
  unsigned int v15; // eax
  PVOID v16; // r8
  __int64 v17; // r9
  char v18; // cl
  ULONGLONG v19; // rcx

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciNumaInformationLock, Executive, 0, 0, 0LL);
  if ( ActiveProcessorCount == PciProcessorCount
    || (PciFreeNumaInformation(), NumaInformation = PciGetNumaInformation(), NumaInformation >= 0) )
  {
    v13 = 1;
    if ( a4 )
      v13 = a4;
    if ( !a1 )
      *a6 = PciRoundRobinIndex;
    HIDWORD(v14) = 0;
    v15 = (unsigned __int8)*a6 + (a1 - a2) / v13;
    if ( a5 )
      LODWORD(v14) = v15 % (unsigned int)PciNumaNodeCount;
    else
      LODWORD(v14) = v15 % PciGroupZeroNumaNodeCount;
    v16 = PciNumaNodesProcessorMask;
    v17 = 16LL * (unsigned int)v14;
    v18 = *((_BYTE *)PciRoundRobinCurrentProcessor + v14);
    *a7 = *(_WORD *)((char *)PciNumaNodesProcessorMask + v17 + 8);
    *a8 = 1LL << v18;
    v19 = *(_QWORD *)((_BYTE *)v16 + v17) & ~(2 * (1LL << v18) - 1);
    if ( !v19 )
      v19 = *(_QWORD *)((char *)v16 + v17);
    *((_BYTE *)PciRoundRobinCurrentProcessor + (unsigned int)v14) = RtlFindLeastSignificantBit(v19);
    if ( (unsigned __int8)++PciRoundRobinIndex == (_DWORD)PciNumaNodeCount )
      PciRoundRobinIndex = 0;
    NumaInformation = 0;
  }
  KeSetEvent(&PciNumaInformationLock, 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)NumaInformation;
}
