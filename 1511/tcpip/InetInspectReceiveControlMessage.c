/*
 * XREFs of InetInspectReceiveControlMessage @ 0x1C00B3E7C
 * Callers:
 *     TcpMatchControlReceive @ 0x1C00B37E4 (TcpMatchControlReceive.c)
 *     UdpReceiveControlMessages @ 0x1C00B3ACC (UdpReceiveControlMessages.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00B398C (WfpInspectReceiveControlShimV6.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C00B4110 (IppInspectSkipNetworkLayerHeaders.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00B41D8 (WfpInspectReceiveControlShimV4.c)
 */

__int64 __fastcall InetInspectReceiveControlMessage(
        __int64 a1,
        __int16 a2,
        int a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        __int64 a6)
{
  int v7; // r13d
  __int64 v9; // rcx
  unsigned int v10; // ebp
  unsigned __int8 v11; // bl
  struct _NET_BUFFER *v13; // rcx
  ULONG v14; // edx
  ULONG CurrentMdlOffset; // eax
  ULONG v16; // r14d
  struct _NET_BUFFER *v17; // rcx
  ULONG v18; // eax
  ULONG v19; // esi
  unsigned int v20; // eax
  struct _NET_BUFFER *v21; // rcx
  ULONG v22; // eax
  ULONG DataOffsetDelta[4]; // [rsp+80h] [rbp-38h] BYREF

  DataOffsetDelta[0] = 0;
  v7 = a3;
  v9 = *(_QWORD *)(a6 + 8);
  v10 = 1;
  v11 = *(_BYTE *)(a6 + 17);
  if ( ((v11 >> 3) & ((*(_DWORD *)(v9 + 136) & 0x2000000) != 0)) != 0 )
  {
    *(_DWORD *)(v9 + 140) = -1071513340;
    return 0LL;
  }
  v13 = *(struct _NET_BUFFER **)(v9 + 8);
  v14 = *(_DWORD *)(a6 + 48);
  CurrentMdlOffset = v13->CurrentMdlOffset;
  if ( CurrentMdlOffset < v14 )
  {
    NdisRetreatNetBufferDataStart(v13, v14, 0, NetioAllocateMdl);
  }
  else
  {
    v13->DataOffset -= v14;
    v13->DataLength += v14;
    v13->CurrentMdlOffset = CurrentMdlOffset - v14;
  }
  LOBYTE(a3) = 1;
  IppInspectSkipNetworkLayerHeaders(
    a2 != 2 ? 0x29 : 0,
    *(_QWORD *)(*(_QWORD *)(a6 + 8) + 8LL),
    a3,
    0,
    0LL,
    0LL,
    0LL,
    (__int64)DataOffsetDelta);
  v16 = DataOffsetDelta[0];
  v17 = *(struct _NET_BUFFER **)(*(_QWORD *)(a6 + 8) + 8LL);
  v18 = v17->CurrentMdlOffset;
  if ( v18 < DataOffsetDelta[0] )
  {
    NdisRetreatNetBufferDataStart(v17, DataOffsetDelta[0], 0, NetioAllocateMdl);
  }
  else
  {
    v17->DataOffset -= DataOffsetDelta[0];
    v17->DataLength += v16;
    v17->CurrentMdlOffset = v18 - v16;
  }
  v19 = v16 + 8;
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a6 + 8) + 8LL), v16 + 8);
  if ( a2 == 2 )
  {
    v20 = WfpInspectReceiveControlShimV4(
            v7,
            a4,
            a5,
            *(_QWORD *)(a6 + 32),
            *(_QWORD *)(a6 + 24),
            *(_QWORD *)(a6 + 160),
            *(_QWORD *)(a6 + 56),
            *(_DWORD *)(a6 + 64),
            *(_BYTE *)(a6 + 152),
            *(_BYTE *)(a6 + 153),
            *(_QWORD *)(a6 + 8),
            v16,
            8,
            *(_BYTE *)(a6 + 16) & 1,
            0,
            a1);
  }
  else
  {
    if ( a2 != 23 )
      goto LABEL_10;
    v20 = WfpInspectReceiveControlShimV6(
            v7,
            a4,
            a5,
            *(_QWORD *)(a6 + 32),
            *(_QWORD *)(a6 + 24),
            *(_QWORD *)(a6 + 160),
            *(_QWORD *)(a6 + 56),
            *(_DWORD *)(a6 + 64),
            *(_BYTE *)(a6 + 152),
            *(_BYTE *)(a6 + 153),
            *(_QWORD *)(a6 + 8),
            v16,
            8u,
            *(_BYTE *)(a6 + 16) & 1,
            0,
            a1);
  }
  v10 = v20;
LABEL_10:
  v21 = *(struct _NET_BUFFER **)(*(_QWORD *)(a6 + 8) + 8LL);
  v22 = v21->CurrentMdlOffset;
  if ( v22 < v19 )
  {
    NdisRetreatNetBufferDataStart(v21, v19, 0, NetioAllocateMdl);
  }
  else
  {
    v21->DataOffset -= v19;
    v21->DataLength += v19;
    v21->CurrentMdlOffset = v22 - v19;
  }
  NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a6 + 8) + 8LL), *(_DWORD *)(a6 + 48));
  if ( (v10 & 0xFFFFFFFD) == 0 )
    *(_BYTE *)(a6 + 17) = v11;
  if ( !v10 )
    *(_DWORD *)(*(_QWORD *)(a6 + 8) + 140LL) = -1071513340;
  return v10;
}
