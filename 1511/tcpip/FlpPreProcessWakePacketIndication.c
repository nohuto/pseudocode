/*
 * XREFs of FlpPreProcessWakePacketIndication @ 0x1C017C6C0
 * Callers:
 *     FlStatus @ 0x1C009B2F0 (FlStatus.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     FlpAllocateNetBufferListForWakeIndication @ 0x1C017AD38 (FlpAllocateNetBufferListForWakeIndication.c)
 */

__int64 __fastcall FlpPreProcessWakePacketIndication(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // r8
  __int64 NetBufferListForWakeIndication; // rax

  v3 = 0LL;
  if ( *(_DWORD *)(a2 + 148) >= (unsigned int)*(unsigned __int8 *)(a1 + 984) )
  {
    if ( *(_DWORD *)(a1 + 1008) != 8 )
    {
      v6 = a2 + *(unsigned int *)(a2 + 152);
      if ( *(_WORD *)(v6 + 12) != *((_WORD *)&AddressFamilyInformation
                                  + 8 * (*(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL) & 1)) )
        return v3;
      *(_DWORD *)a3 = *(_DWORD *)(v6 + 6);
      *(_WORD *)(a3 + 4) = *(_WORD *)(v6 + 10);
      *(_DWORD *)(a3 + 6) = *(_DWORD *)v6;
      *(_WORD *)(a3 + 10) = *(_WORD *)(v6 + 4);
    }
    NetBufferListForWakeIndication = FlpAllocateNetBufferListForWakeIndication(
                                       (void *)(a2 + *(unsigned int *)(a2 + 152)),
                                       *(_DWORD *)(a2 + 148));
    v3 = NetBufferListForWakeIndication;
    if ( NetBufferListForWakeIndication )
      NetioAdvanceNetBuffer(
        *(struct _NET_BUFFER **)(NetBufferListForWakeIndication + 8),
        *(unsigned __int8 *)(a1 + 984));
  }
  return v3;
}
