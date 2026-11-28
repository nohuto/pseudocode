/*
 * XREFs of InetInspectReceiveControlMessage @ 0x1C0069A8C
 * Callers:
 *     UdpReceiveControlMessages @ 0x1C006A210 (UdpReceiveControlMessages.c)
 *     TcpMatchControlReceive @ 0x1C00A0C18 (TcpMatchControlReceive.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C0069DAC (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00AB1D0 (WfpInspectReceiveControlShimV6.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall InetInspectReceiveControlMessage(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 a7)
{
  ULONG v7; // ebp
  __int64 v12; // r8
  unsigned __int8 v13; // bl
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
  ULONG v25; // eax
  struct _NET_BUFFER *v26; // rcx
  ULONG v27; // eax
  ULONG v28; // edx
  struct _NET_BUFFER *v29; // rcx
  ULONG v30; // r8d
  __int64 v31; // [rsp+38h] [rbp-A0h]
  _BYTE v32[4]; // [rsp+80h] [rbp-58h] BYREF
  ULONG DataOffsetDelta; // [rsp+84h] [rbp-54h] BYREF
  _QWORD v34[2]; // [rsp+88h] [rbp-50h] BYREF

  v7 = 0;
  v12 = *(_QWORD *)(a7 + 8);
  v13 = *(_BYTE *)(a7 + 17);
  if ( ((v13 >> 3) & ((*(_DWORD *)(v12 + 136) & 0x2000000) != 0)) != 0 )
  {
    *(_DWORD *)(v12 + 140) = -1071513340;
    goto LABEL_3;
  }
  v15 = *(struct _NET_BUFFER **)(v12 + 8);
  v16 = *(unsigned int *)(a7 + 48);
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
  v18 = off_1C01E4108;
  LOBYTE(v16) = 1;
  if ( a3 != 2 )
    v18 = off_1C01E9348;
  v19 = *(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL);
  if ( ((int (__fastcall *)(struct _NET_BUFFER *, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE *, ULONG *, _QWORD, _DWORD))v18)(
         v19,
         v16,
         0LL,
         0LL,
         0LL,
         0LL,
         0LL,
         v32,
         &DataOffsetDelta,
         0LL,
         0) < 0 )
    NetioRetreatNetBuffer(v19, DataOffsetDelta, 0);
  else
    v7 = DataOffsetDelta;
  v20 = *(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL);
  v21 = v20->CurrentMdlOffset;
  if ( v21 < v7 )
  {
    NdisRetreatNetBufferDataStart(v20, v7, 0, NetioAllocateMdl);
  }
  else
  {
    v20->DataOffset -= v7;
    v20->DataLength += v7;
    v20->CurrentMdlOffset = v21 - v7;
  }
  v22 = v7 + 8;
  v23 = *(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL);
  if ( v7 != -8 )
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
  if ( a3 == 2 )
  {
    v25 = WfpInspectReceiveControlShimV4(
            a4,
            a5,
            a6,
            *(_QWORD *)(a7 + 32),
            *(_QWORD *)(a7 + 24),
            *(_QWORD *)(a7 + 160),
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_BYTE *)(a7 + 152),
            *(_BYTE *)(a7 + 153),
            *(_QWORD *)(a7 + 8),
            v7,
            8,
            *(_BYTE *)(a7 + 16) & 1,
            0,
            a2);
  }
  else
  {
    if ( a3 != 23 )
    {
      v7 = 1;
      goto LABEL_21;
    }
    v25 = WfpInspectReceiveControlShimV6(
            a4,
            a5,
            a6,
            *(_QWORD *)(a7 + 32),
            *(_QWORD *)(a7 + 24),
            *(_QWORD *)(a7 + 160),
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_BYTE *)(a7 + 152),
            *(_BYTE *)(a7 + 153),
            *(_QWORD *)(a7 + 8),
            v7,
            8,
            *(_BYTE *)(a7 + 16) & 1,
            0,
            a2);
  }
  v7 = v25;
LABEL_21:
  v26 = *(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL);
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
  v28 = *(_DWORD *)(a7 + 48);
  v29 = *(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL);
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
  if ( (v7 & 0xFFFFFFFD) == 0 )
    *(_BYTE *)(a7 + 17) = v13;
  if ( !v7 )
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1071513340;
LABEL_3:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
  {
    v34[0] = a1;
    LODWORD(v31) = 0;
    v34[1] = 0LL;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v34,
      a1,
      a2,
      7,
      v7,
      v31);
  }
  return v7;
}
