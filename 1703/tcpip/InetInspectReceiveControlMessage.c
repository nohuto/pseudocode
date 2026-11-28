/*
 * XREFs of InetInspectReceiveControlMessage @ 0x1C00060C4
 * Callers:
 *     UdpReceiveControlMessages @ 0x1C0005D10 (UdpReceiveControlMessages.c)
 *     TcpMatchControlReceive @ 0x1C00BBC44 (TcpMatchControlReceive.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0002CE4 (NetioRetreatNetBuffer.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C0006EBC (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00BD838 (WfpInspectReceiveControlShimV6.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetInspectReceiveControlMessage(
        __int64 a1,
        __int16 a2,
        int a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        __int64 a6)
{
  __int64 v6; // rdi
  ULONG v10; // ebp
  __int64 v11; // rcx
  unsigned __int8 v12; // bl
  unsigned int v13; // r14d
  struct _NET_BUFFER *v15; // rcx
  __int64 v16; // rdx
  unsigned int CurrentMdlOffset; // eax
  __int64 (__usercall *v18)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int); // r10
  struct _NET_BUFFER *v19; // rsi
  struct _NET_BUFFER *v20; // rcx
  ULONG v21; // eax
  ULONG v22; // esi
  struct _NET_BUFFER *v23; // rcx
  ULONG v24; // edx
  unsigned int v25; // eax
  struct _NET_BUFFER *v26; // rcx
  ULONG v27; // eax
  ULONG v28; // edx
  struct _NET_BUFFER *v29; // rcx
  ULONG v30; // r8d
  ULONG DataOffsetDelta[4]; // [rsp+80h] [rbp-38h] BYREF

  v6 = a6;
  v10 = 0;
  v11 = *(_QWORD *)(a6 + 8);
  v12 = *(_BYTE *)(a6 + 17);
  v13 = 1;
  if ( ((v12 >> 3) & ((*(_DWORD *)(v11 + 136) & 0x2000000) != 0)) != 0 )
  {
    *(_DWORD *)(v11 + 140) = -1071513340;
    return 0LL;
  }
  v15 = *(struct _NET_BUFFER **)(v11 + 8);
  v16 = *(unsigned int *)(a6 + 48);
  CurrentMdlOffset = v15->CurrentMdlOffset;
  if ( CurrentMdlOffset < (unsigned int)v16 )
  {
    NdisRetreatNetBufferDataStart(v15, v16, 0, NetioAllocateMdl);
  }
  else
  {
    v15->DataOffset -= v16;
    v15->DataLength += v16;
    v15->CurrentMdlOffset = CurrentMdlOffset - v16;
  }
  v18 = off_1C01D2108;
  LOBYTE(v16) = 1;
  if ( a2 != 2 )
    v18 = off_1C01D7358;
  v19 = *(struct _NET_BUFFER **)(*(_QWORD *)(v6 + 8) + 8LL);
  if ( ((int (__fastcall *)(struct _NET_BUFFER *, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *, ULONG *, _QWORD, _DWORD))v18)(
         v19,
         v16,
         0LL,
         0LL,
         0LL,
         0LL,
         0LL,
         &a6,
         DataOffsetDelta,
         0LL,
         0) < 0 )
    NetioRetreatNetBuffer(v19, DataOffsetDelta[0], 0);
  else
    v10 = DataOffsetDelta[0];
  v20 = *(struct _NET_BUFFER **)(*(_QWORD *)(v6 + 8) + 8LL);
  v21 = v20->CurrentMdlOffset;
  if ( v21 < v10 )
  {
    NdisRetreatNetBufferDataStart(v20, v10, 0, NetioAllocateMdl);
  }
  else
  {
    v20->DataOffset -= v10;
    v20->DataLength += v10;
    v20->CurrentMdlOffset = v21 - v10;
  }
  v22 = v10 + 8;
  v23 = *(struct _NET_BUFFER **)(*(_QWORD *)(v6 + 8) + 8LL);
  if ( v10 != -8 )
  {
    v24 = v22 + v23->CurrentMdlOffset;
    if ( v24 >= *(_DWORD *)(v23->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v23, v22, 0, 0LL);
    }
    else
    {
      v23->DataOffset += v22;
      v23->DataLength -= v22;
      v23->CurrentMdlOffset = v24;
    }
  }
  if ( a2 == 2 )
  {
    v25 = WfpInspectReceiveControlShimV4(
            a3,
            a4,
            a5,
            *(_QWORD *)(v6 + 32),
            *(_QWORD *)(v6 + 24),
            *(_QWORD *)(v6 + 160),
            *(_QWORD *)(v6 + 56),
            *(_DWORD *)(v6 + 64),
            *(_BYTE *)(v6 + 152),
            *(_BYTE *)(v6 + 153),
            *(_QWORD *)(v6 + 8),
            v10,
            8,
            *(_BYTE *)(v6 + 16) & 1,
            0,
            a1);
  }
  else
  {
    if ( a2 != 23 )
      goto LABEL_17;
    v25 = WfpInspectReceiveControlShimV6(
            a3,
            a4,
            a5,
            *(_QWORD *)(v6 + 32),
            *(_QWORD *)(v6 + 24),
            *(_QWORD *)(v6 + 160),
            *(_QWORD *)(v6 + 56),
            *(_DWORD *)(v6 + 64),
            *(_BYTE *)(v6 + 152),
            *(_BYTE *)(v6 + 153),
            *(_QWORD *)(v6 + 8),
            v10,
            8,
            *(_BYTE *)(v6 + 16) & 1,
            0,
            a1);
  }
  v13 = v25;
LABEL_17:
  v26 = *(struct _NET_BUFFER **)(*(_QWORD *)(v6 + 8) + 8LL);
  v27 = v26->CurrentMdlOffset;
  if ( v27 < v22 )
  {
    NdisRetreatNetBufferDataStart(v26, v22, 0, NetioAllocateMdl);
  }
  else
  {
    v26->DataOffset -= v22;
    v26->DataLength += v22;
    v26->CurrentMdlOffset = v27 - v22;
  }
  v28 = *(_DWORD *)(v6 + 48);
  v29 = *(struct _NET_BUFFER **)(*(_QWORD *)(v6 + 8) + 8LL);
  if ( v28 )
  {
    v30 = v28 + v29->CurrentMdlOffset;
    if ( v30 >= *(_DWORD *)(v29->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v29, v28, 0, 0LL);
    }
    else
    {
      v29->DataOffset += v28;
      v29->DataLength -= v28;
      v29->CurrentMdlOffset = v30;
    }
  }
  if ( (v13 & 0xFFFFFFFD) == 0 )
    *(_BYTE *)(v6 + 17) = v12;
  if ( !v13 )
    *(_DWORD *)(*(_QWORD *)(v6 + 8) + 140LL) = -1071513340;
  return v13;
}
