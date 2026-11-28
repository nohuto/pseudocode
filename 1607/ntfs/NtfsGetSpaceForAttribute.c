/*
 * XREFs of NtfsGetSpaceForAttribute @ 0x1C00A1128
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A09EC (NtfsCreateAttributeWithAllocation.c)
 * Callees:
 *     MakeRoomForAttribute @ 0x1C009CBDC (MakeRoomForAttribute.c)
 */

char __fastcall NtfsGetSpaceForAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( *(_DWORD *)(*(_QWORD *)(a4 + 8) + 28LL) - *(_DWORD *)(*(_QWORD *)(a4 + 8) + 24LL) >= (unsigned int)a3 )
    return 1;
  MakeRoomForAttribute(a1, a2, a3, a4);
  return 0;
}
