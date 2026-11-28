/*
 * XREFs of IppFillChecksumAtOffset @ 0x1C00BCC24
 * Callers:
 *     IppProcessDeliverList @ 0x1C004BBD0 (IppProcessDeliverList.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0081C08 (RawSendMessagesOnPathCreation.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C008EFE4 (IppComputeChecksumForLoopbackPacket.c)
 *     IppChecksumNetBufferList @ 0x1C015AC90 (IppChecksumNetBufferList.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C015C470 (IppRebuildUpperLayerProtocolChecksum.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFillChecksumAtOffset(__int16 a1, unsigned __int16 a2, __int64 a3)
{
  __int16 v5; // r8
  int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // r10
  char *v9; // rax
  char *v10; // rcx
  __int64 result; // rax
  __int16 v12; // [rsp+40h] [rbp+8h] BYREF
  char v13; // [rsp+50h] [rbp+18h] BYREF

  v12 = a1;
  v5 = a1;
  v6 = a2;
  v7 = *(_QWORD *)(a3 + 8);
  LODWORD(v8) = *(_DWORD *)(a3 + 16);
  if ( *(_DWORD *)(v7 + 40) - (int)v8 < (unsigned int)a2 + 2
    || ((*(_BYTE *)(v7 + 10) & 5) == 0
      ? (char *)(v9 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000000u), v5 = v12)
      : (v9 = *(char **)(v7 + 24)),
        v8 = *(unsigned int *)(a3 + 16),
        v10 = &v9[v8],
        (((_BYTE)v9 + (_BYTE)v8) & 1) != 0) )
  {
    v10 = 0LL;
  }
  if ( !v10 )
    return RtlCopyBufferToMdl(&v12, *(_QWORD *)(a3 + 8), (unsigned int)(v6 + v8), 2LL, &v13);
  result = a2;
  *(_WORD *)&v10[a2] = v5;
  return result;
}
