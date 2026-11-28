/*
 * XREFs of PciGetMessageAffinityMask @ 0x1C0051CB0
 * Callers:
 *     PciGetMessagePolicy @ 0x1C0051F84 (PciGetMessagePolicy.c)
 * Callees:
 *     PciGetNumaInformation @ 0x1C0041548 (PciGetNumaInformation.c)
 *     PciFreeNumaInformation @ 0x1C00510C0 (PciFreeNumaInformation.c)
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
  _QWORD *v16; // r8
  char v17; // cl
  ULONGLONG v18; // rcx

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
    v17 = *((_BYTE *)PciRoundRobinCurrentProcessor + v14);
    *a7 = *((_WORD *)PciNumaNodesProcessorMask + 8 * (unsigned int)v14 + 4);
    *a8 = 1LL << v17;
    v18 = v16[2 * (unsigned int)v14] & ~(2 * (1LL << v17) - 1);
    if ( !v18 )
      v18 = v16[2 * (unsigned int)v14];
    *((_BYTE *)PciRoundRobinCurrentProcessor + (unsigned int)v14) = RtlFindLeastSignificantBit(v18);
    if ( (unsigned __int8)++PciRoundRobinIndex == (_DWORD)PciNumaNodeCount )
      PciRoundRobinIndex = 0;
    NumaInformation = 0;
  }
  KeSetEvent(&PciNumaInformationLock, 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)NumaInformation;
}
