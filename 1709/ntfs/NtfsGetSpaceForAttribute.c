/*
 * XREFs of NtfsGetSpaceForAttribute @ 0x1C00FBB7C
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00FB2C8 (NtfsCreateAttributeWithAllocation.c)
 * Callees:
 *     MakeRoomForAttribute @ 0x1C00A7748 (MakeRoomForAttribute.c)
 */

char __fastcall NtfsGetSpaceForAttribute(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  if ( *(_DWORD *)(*(_QWORD *)(a4 + 8) + 28LL) - *(_DWORD *)(*(_QWORD *)(a4 + 8) + 24LL) >= a3 )
    return 1;
  MakeRoomForAttribute(a1, a2, a3, a4);
  return 0;
}
