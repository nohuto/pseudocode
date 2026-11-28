/*
 * XREFs of PciIoArbiter_GetNextAllocationRange @ 0x1C003F700
 * Callers:
 *     <none>
 * Callees:
 *     ArbGetNextAllocationRange @ 0x1C003F480 (ArbGetNextAllocationRange.c)
 */

__int64 __fastcall PciIoArbiter_GetNextAllocationRange(__int64 a1, __int64 a2)
{
  __int128 v4; // xmm0
  char v5; // di
  unsigned __int8 NextAllocationRange; // r10
  __int64 v7; // rdx
  char v8; // r8
  char v9; // r9
  char v10; // cl
  __int64 v11; // rcx

  if ( (*(_BYTE *)(a2 + 72) & 0xC) == 0xC )
  {
    v5 = 1;
    v4 = *(_OWORD *)(a1 + 56);
    *(_OWORD *)(a1 + 56) = PciBridgeOrderingList;
  }
  else
  {
    v4 = 0uLL;
    v5 = 0;
  }
  NextAllocationRange = ArbGetNextAllocationRange(a1, a2);
  if ( v5 )
  {
    if ( NextAllocationRange && *(int *)(*(_QWORD *)(a2 + 40) + 32LL) > 2147483645 )
      NextAllocationRange = 0;
    *(_OWORD *)(a1 + 56) = v4;
  }
  v7 = *(_QWORD *)(a2 + 40);
  if ( !v7 )
    v7 = *(_QWORD *)(a2 + 56);
  v8 = *(_BYTE *)(a2 + 66) & 0xDF;
  v9 = *(_BYTE *)(a2 + 67) & 0xEF;
  *(_BYTE *)(a2 + 66) = v8;
  *(_BYTE *)(a2 + 67) = v9;
  if ( (*(_BYTE *)(*(_QWORD *)(v7 + 40) + 4LL) & 0x20) != 0 )
  {
    *(_BYTE *)(a2 + 66) = v8 | 0x20;
    *(_BYTE *)(a2 + 67) = v9 | 0x10;
  }
  v10 = *(_BYTE *)(a2 + 66) & 0xFB;
  *(_BYTE *)(a2 + 66) = v10;
  if ( (*(_DWORD *)(v7 + 36) & 2) != 0 )
    *(_BYTE *)(a2 + 66) = v10 | 4;
  v11 = *(_QWORD *)(a2 + 32);
  if ( (*(_DWORD *)(v11 + 40) & 0xFFFFFFFD) == 0 || (*(_DWORD *)(v11 + 44) & 1) != 0 )
    *(_BYTE *)(a2 + 67) |= 1u;
  return NextAllocationRange;
}
