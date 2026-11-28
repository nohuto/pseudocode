/*
 * XREFs of TlShimInjectRedirectedPacket @ 0x1C013AFA8
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C013AAA8 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInspectConnectRequestComplete @ 0x1C013B400 (TlShimInspectConnectRequestComplete.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall TlShimInjectRedirectedPacket(
        const UCHAR *Src,
        _WORD *a2,
        _WORD *a3,
        NET_BUFFER_LIST *a4,
        __int64 a5,
        void *Srca,
        size_t Size,
        void *a8,
        size_t NumberOfBytes,
        COMPARTMENT_ID compartmentId,
        IPPROTO nextProtocol)
{
  int v12; // ebx
  const WSACMSGHDR *controlData; // r12
  void *v14; // r15
  _WORD *v15; // rdi
  __int64 v16; // rax
  unsigned int v17; // esi
  __int64 v18; // rax
  __int64 v19; // rax
  size_t v20; // r8
  NTSTATUS CloneNetBufferList0; // eax
  __int64 v22; // rcx
  const char *v23; // rdx
  _WORD *v25; // rax
  NET_BUFFER_LIST *v26; // rcx
  struct _NET_BUFFER *Alignment; // r15
  ULONG v28; // edx
  PVOID DataBuffer; // rax
  const UCHAR *v30; // rax
  const UCHAR *v31; // r9
  UINT64 v32; // r15
  NTSTATUS v33; // eax
  __int64 v34; // rcx
  int v35; // eax
  _WORD *v36; // rax
  int v37; // eax
  FWPS_TRANSPORT_SEND_PARAMS1 *v38; // rcx
  UINT AlignOffset[2]; // [rsp+78h] [rbp-59h] BYREF
  void *v40; // [rsp+80h] [rbp-51h] BYREF
  void *v41; // [rsp+88h] [rbp-49h] BYREF
  HANDLE completionContext; // [rsp+90h] [rbp-41h] BYREF
  int v43; // [rsp+98h] [rbp-39h]
  UINT64 endpointHandle; // [rsp+A0h] [rbp-31h]
  _QWORD v45[12]; // [rsp+A8h] [rbp-29h] BYREF

  v12 = 0;
  memset(v45, 0, 0x30uLL);
  controlData = 0LL;
  *(_QWORD *)AlignOffset = 0LL;
  v14 = 0LL;
  v41 = 0LL;
  v15 = 0LL;
  v40 = 0LL;
  endpointHandle = *(_QWORD *)(a5 + 496);
  completionContext = 0LL;
  v43 = 0;
  if ( (_DWORD)Size )
  {
    v16 = WfpPoolAllocNonPaged((unsigned int)Size, 0x6C637241u, &v41);
    controlData = (const WSACMSGHDR *)v41;
    v17 = v16;
    if ( v16 )
      goto LABEL_13;
    memmove(v41, Srca, (unsigned int)Size);
    v14 = 0LL;
  }
  if ( (_DWORD)NumberOfBytes )
  {
    v18 = WfpPoolAllocNonPaged((unsigned int)NumberOfBytes, 0x6C637241u, &v40);
    v17 = v18;
    if ( v18 )
      goto LABEL_13;
    v14 = v40;
    memmove(v40, a8, (unsigned int)NumberOfBytes);
  }
  v19 = WfpPoolAllocNonPaged(0x98uLL, 0x6C637241u, &completionContext);
  v15 = completionContext;
  v17 = v19;
  if ( !v19 )
  {
    *((_QWORD *)completionContext + 16) = controlData;
    *((_QWORD *)v15 + 17) = v14;
    v20 = 16LL;
    if ( *(_WORD *)Src == 23 )
      v20 = 28LL;
    memmove(v15, Src, v20);
    CloneNetBufferList0 = FwpsAllocateCloneNetBufferList0(a4, 0LL, 0LL, 0, (NET_BUFFER_LIST **)AlignOffset);
    v12 = CloneNetBufferList0;
    if ( CloneNetBufferList0 )
    {
      v23 = "F wpsAllocateCloneNetBufferList0";
LABEL_12:
      v17 = WfpReportSysErrorAsNtStatus(v22, (int)v23, CloneNetBufferList0);
      goto LABEL_13;
    }
    v25 = a3;
    if ( a3 )
    {
      v26 = *(NET_BUFFER_LIST **)AlignOffset;
      Alignment = *(struct _NET_BUFFER **)(*(_QWORD *)AlignOffset + 8LL);
      if ( Alignment )
      {
        while ( 1 )
        {
          if ( *((_WORD *)Src + 1) == v25[29] )
            goto LABEL_31;
          if ( nextProtocol == IPPROTO_UDP )
          {
            v28 = 8;
          }
          else
          {
            if ( nextProtocol != IPPROTO_TCP )
              goto LABEL_31;
            v28 = 20;
          }
          *((_WORD *)NdisGetDataBuffer(Alignment, v28, 0LL, 2u, 0) + 1) = *((_WORD *)Src + 1);
LABEL_31:
          if ( (_DWORD)NumberOfBytes )
          {
            CloneNetBufferList0 = NdisRetreatNetBufferDataStart(Alignment, NumberOfBytes, 0, 0LL);
            v12 = CloneNetBufferList0;
            if ( CloneNetBufferList0 )
            {
              v23 = "NetioRetreatNetBuffer";
              goto LABEL_12;
            }
            DataBuffer = NdisGetDataBuffer(Alignment, NumberOfBytes, 0LL, 1u, 0);
            memmove(DataBuffer, a8, (unsigned int)NumberOfBytes);
          }
          Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
          if ( !Alignment )
          {
            v26 = *(NET_BUFFER_LIST **)AlignOffset;
            break;
          }
          v25 = a3;
        }
      }
      if ( (_DWORD)NumberOfBytes || (*(_DWORD *)(a5 + 32) & 0x10) != 0 )
      {
        v30 = Src + 8;
        if ( *(_WORD *)Src != 23 )
          v30 = Src + 4;
        v31 = (const UCHAR *)(a2 + 4);
        if ( *a2 != 23 )
          v31 = (const UCHAR *)(a2 + 2);
        v32 = endpointHandle;
        v33 = FwpsConstructIpHeaderForTransportPacket0(
                v26,
                0,
                *(_WORD *)Src,
                v31,
                v30,
                nextProtocol,
                endpointHandle,
                controlData,
                Size,
                0,
                0LL,
                0,
                0);
        v12 = v33;
        if ( v33 )
          goto LABEL_45;
        v35 = 1;
LABEL_54:
        v38 = (FWPS_TRANSPORT_SEND_PARAMS1 *)v45;
        *((_QWORD *)v15 + 18) = a3;
        if ( v35 )
          v38 = 0LL;
        v33 = FwpsInjectTransportSendAsync1(
                gNonTCPRedirectionInjectionHandle,
                a3,
                v32,
                0,
                v38,
                *(_WORD *)Src,
                compartmentId,
                *(NET_BUFFER_LIST **)AlignOffset,
                TlShimInjectRedirectedPacketComplete,
                v15);
        v12 = v33;
        if ( !v33 )
        {
          *(_QWORD *)AlignOffset = 0LL;
          goto LABEL_13;
        }
LABEL_45:
        v17 = WfpReportSysErrorAsNtStatus(v34, (int)"FwpsAllocateCloneNetBufferList0", v33);
        goto LABEL_13;
      }
      v14 = v40;
    }
    v36 = v15 + 4;
    if ( *v15 != 23 )
      v36 = v15 + 2;
    v45[0] = v36;
    if ( *v15 == 23 )
      v37 = *((_DWORD *)v15 + 6);
    else
      v37 = 0;
    LODWORD(v45[1]) = v37;
    v35 = v43;
    v45[4] = v14;
    v32 = endpointHandle;
    LODWORD(v45[5]) = NumberOfBytes;
    LODWORD(v45[3]) = Size;
    v45[2] = controlData;
    goto LABEL_54;
  }
LABEL_13:
  if ( *(_QWORD *)AlignOffset )
    FwpsFreeCloneNetBufferList0(*(NET_BUFFER_LIST **)AlignOffset, 0);
  if ( v12 < 0 )
  {
    if ( v40 )
      WfpPoolFree(&v40);
    if ( controlData )
      WfpPoolFree(&v41);
    if ( v15 )
      WfpPoolFree(&completionContext);
  }
  return v17;
}
