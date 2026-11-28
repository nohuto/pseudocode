/*
 * XREFs of IppIpsPrepareNblForBatchSend @ 0x1C01606C4
 * Callers:
 *     IppIpsForwardPackets @ 0x1C016061C (IppIpsForwardPackets.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     NetioRetreatNetBuffer @ 0x1C0062F54 (NetioRetreatNetBuffer.c)
 *     IppDoesNeighborNeedResolution @ 0x1C0150FF8 (IppDoesNeighborNeedResolution.c)
 */

char __fastcall IppIpsPrepareNblForBatchSend(_QWORD *a1, char a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v5; // rbp
  struct _NET_BUFFER *v7; // rbx
  int *v9; // r15
  __int64 v10; // rax
  PMDL CurrentMdl; // rcx
  char *v12; // rax
  char *v13; // rdx
  char v14; // al
  char *MappedSystemVa; // rax
  char *v16; // rcx
  char v17; // al
  PMDL v18; // rcx
  char *v19; // rax
  char *v20; // rcx
  char result; // al

  v3 = *(_QWORD *)(a3 + 8);
  v5 = *(_QWORD *)(a3 + 16);
  v7 = (struct _NET_BUFFER *)a1[1];
  v9 = *(int **)(*(_QWORD *)v3 + 120LL);
  v10 = *(_QWORD *)(v3 + 40);
  if ( *(_DWORD *)(v10 + 20) != 6 || *(_BYTE *)(v10 + 8) != 14 || v7->CurrentMdlOffset < 0xE )
    return 0;
  if ( IppDoesNeighborNeedResolution((_DWORD *)a3, *(_QWORD *)(a3 + 8)) )
  {
    if ( *(_DWORD *)(a3 + 64) <= 1u )
      return 0;
    IppResolveNeighbor(a3, 0LL, 0);
  }
  if ( (*(_BYTE *)(v3 + 392) & 1) != 0 || v7->DataLength > *(_DWORD *)(v5 + 84) )
    return 0;
  a1[18] = 0LL;
  CurrentMdl = v7->CurrentMdl;
  if ( v9 != &Ipv4Global )
  {
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    v16 = &MappedSystemVa[v7->CurrentMdlOffset];
    v17 = v16[7];
    if ( (unsigned __int8)v17 > 1u )
    {
      v16[7] = v17 - 1;
      *((_DWORD *)a1 + 36) |= 2u;
      goto LABEL_22;
    }
    return 0;
  }
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    v12 = (char *)CurrentMdl->MappedSystemVa;
  else
    v12 = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v13 = &v12[v7->CurrentMdlOffset];
  v14 = v13[8];
  if ( (unsigned __int8)v14 <= 1u )
    return 0;
  v13[8] = v14 - 1;
  *((_DWORD *)a1 + 36) |= 1u;
  if ( a2 )
    *((_WORD *)v13 + 5) += 1 + (((unsigned int)*((unsigned __int16 *)v13 + 5) + 1) >> 16);
  else
    *((_WORD *)v13 + 5) = 0;
LABEL_22:
  *((_DWORD *)a1 + 36) ^= (*((_DWORD *)a1 + 36) ^ (16 * (a2 == 0))) & 0x10;
  NetioRetreatNetBuffer(v7, 0xEu, 0);
  v18 = v7->CurrentMdl;
  if ( (v18->MdlFlags & 5) != 0 )
    v19 = (char *)v18->MappedSystemVa;
  else
    v19 = (char *)MmMapLockedPagesSpecifyCache(v18, 0, MmCached, 0LL, 0, 0x40000000u);
  v20 = &v19[v7->CurrentMdlOffset];
  result = 1;
  a1[14] = v20;
  return result;
}
