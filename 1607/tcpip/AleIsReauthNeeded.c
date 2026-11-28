/*
 * XREFs of AleIsReauthNeeded @ 0x1C001D80C
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002B0F4 (WfpTlShimInspectRecvTcpDatagram.c)
 * Callees:
 *     AleEdgeIFsLookupCachedAction @ 0x1C001D93C (AleEdgeIFsLookupCachedAction.c)
 *     AleGetCurrentAleLayerEpochUnsafe @ 0x1C001DA10 (AleGetCurrentAleLayerEpochUnsafe.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C014EE50 (AleEdgeIFsUpdateOriginalProfileId.c)
 */

char __fastcall AleIsReauthNeeded(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, int *a5, _DWORD *a6, __int64 a7)
{
  int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  int CurrentAleLayerEpochUnsafe; // r14d
  __int64 v15; // rcx
  __int64 v16; // rax
  char result; // al
  char v18; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0;
  CurrentAleLayerEpochUnsafe = AleGetCurrentAleLayerEpochUnsafe(a1, &v18);
  if ( (*(_DWORD *)(a1 + 36) & 0x80000) != 0 )
  {
    v11 = 512;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFF7FFFF);
  }
  if ( v18 )
    v11 |= 1u;
  v15 = a1 + 272;
  LOBYTE(v12) = (*(_BYTE *)(a1 + 296) & 1) != 0 && a2 != *(_DWORD *)(a1 + 300);
  if ( (*(_DWORD *)(a1 + 36) & 0x8000) != 0
    && a2
    && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(v15, a2, v12, v13) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFF7FFF);
  }
  if ( (_BYTE)v12 )
    v11 |= 8u;
  if ( (*(_DWORD *)(a1 + 32) & 0x100000) == 0 && (*(_DWORD *)(a1 + 36) & 0x800) != 0 )
  {
    v11 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFFF7FF);
  }
  if ( a3 )
    v16 = *(_QWORD *)(a3 + 56);
  else
    v16 = *(_QWORD *)(a4 + 32);
  if ( !(unsigned __int8)AleEdgeIFsLookupCachedAction(
                           v15,
                           a1,
                           *(_QWORD *)(v16 + 16),
                           a3 != 0,
                           CurrentAleLayerEpochUnsafe,
                           a7) )
    v11 |= a3 != 0 ? 2 : 4;
  if ( !v11 )
    return 0;
  result = 1;
  *a5 = v11;
  *a6 = CurrentAleLayerEpochUnsafe;
  return result;
}
