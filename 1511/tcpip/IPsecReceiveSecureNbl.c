/*
 * XREFs of IPsecReceiveSecureNbl @ 0x1C01699A0
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     IpSecSetSecurityContext @ 0x1C00529A8 (IpSecSetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0062F54 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppReceiveUdpEspInternal @ 0x1C0158BCC (IppReceiveUdpEspInternal.c)
 *     IppReceiveEspNbl @ 0x1C0164B34 (IppReceiveEspNbl.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C0168434 (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C01697E8 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecGetTunnelInfoFromIPInformation @ 0x1C016A4F0 (IPSecGetTunnelInfoFromIPInformation.c)
 *     IPSecGetIPHeaderFromNetBufferList @ 0x1C01EF33C (IPSecGetIPHeaderFromNetBufferList.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C01F6B84 (IPSecIsSaVirtualIfTunneled.c)
 *     IPSecClearPacketInboundTunnelPass1 @ 0x1C01FB1F8 (IPSecClearPacketInboundTunnelPass1.c)
 */

__int64 __fastcall IPsecReceiveSecureNbl(
        PNET_BUFFER_LIST NetBufferList,
        __int16 a2,
        __int64 a3,
        _DWORD *a4,
        _DWORD *a5,
        __int64 *a6,
        __int64 a7,
        int a8,
        _WORD *a9,
        int *a10,
        __int64 *a11)
{
  unsigned int v13; // ebx
  struct _NET_BUFFER *FirstNetBuffer; // rcx
  __int16 v15; // r14
  int *v16; // rdx
  __int64 v17; // rcx
  NDIS_STATUS Status; // eax
  const char *v19; // rdx
  int v20; // r8d
  __int64 SecurityContext; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // ecx
  unsigned __int16 v26; // r10
  __int128 v27; // xmm0
  int v28; // ecx
  __int64 IPHeaderFromNetBufferList; // rax
  __int128 v30; // xmm0
  unsigned int TunnelInfoFromIPInformation; // eax
  __int64 v32; // r15
  __int64 v34; // [rsp+30h] [rbp-D0h]
  _BYTE v35[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v36; // [rsp+54h] [rbp-ACh] BYREF
  _WORD *v37; // [rsp+58h] [rbp-A8h]
  __int64 v38; // [rsp+60h] [rbp-A0h]
  _DWORD *v39; // [rsp+68h] [rbp-98h]
  __int64 *v40; // [rsp+70h] [rbp-90h]
  int v41; // [rsp+78h] [rbp-88h] BYREF
  __int128 v42; // [rsp+7Ch] [rbp-84h]
  int v43; // [rsp+90h] [rbp-70h] BYREF
  __int128 v44; // [rsp+94h] [rbp-6Ch]
  _QWORD v45[6]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v46[40]; // [rsp+D8h] [rbp-28h] BYREF

  v40 = a6;
  v39 = a4;
  v13 = 0;
  v37 = a9;
  v36 = 0;
  memset(v46, 0, sizeof(v46));
  v43 = 0;
  v41 = 0;
  memset(v45, 0, sizeof(v45));
  v44 = 0uLL;
  v42 = 0uLL;
  *a10 = 0;
  *a11 = 0LL;
  a11[1] = 0LL;
  FirstNetBuffer = NetBufferList->FirstNetBuffer;
  LODWORD(v38) = *(_DWORD *)a9;
  NetioAdvanceNetBuffer(FirstNetBuffer, v38);
  v15 = 2;
  NetBufferList->Status = 261;
  if ( a8 == 17 )
  {
    v35[0] = 0;
    v16 = &Ipv4Global;
    if ( a2 != 2 )
      v16 = &Ipv6Global;
    IppReceiveUdpEspInternal((__int64)NetBufferList, (__int64)v16, v35, a10, v37);
    Status = NetBufferList->Status;
    if ( Status && Status != 261 )
    {
      v19 = "IppReceiveUdpEspNbl";
LABEL_7:
      v13 = Status;
LABEL_8:
      v20 = Status;
LABEL_9:
      WfpReportSysErrorAsNtStatus(v17, (int)v19, v20);
      goto LABEL_38;
    }
    if ( *a10 == 59 )
    {
      NetioRetreatNetBuffer(NetBufferList->FirstNetBuffer, v38, 0);
      return v13;
    }
  }
  if ( *(_DWORD *)(NetBufferList->Link.Region + 24) < 8u )
  {
    v13 = -1073741285;
    WfpReportSysErrorAsNtStatus(8LL, (int)"IPsecReceiveSecureNbl", -1073741285);
LABEL_39:
    NetioRetreatNetBuffer(NetBufferList->FirstNetBuffer, *(_DWORD *)v37, 0);
    IpSecSetSecurityContext((__int64)NetBufferList, 0LL);
    return v13;
  }
  IppReceiveEspNbl(
    (__int64)NetBufferList,
    a2,
    a2 != 2 ? 0x29 : 0,
    (__int64)v39,
    (__int64)a5,
    (__int64)v40,
    v37,
    &v36,
    (__int64)a10);
  Status = NetBufferList->Status;
  if ( Status && Status != 261 )
  {
    v19 = "IppReceiveEspNbl";
    goto LABEL_7;
  }
  SecurityContext = IpSecGetSecurityContext((__int64)NetBufferList);
  if ( (unsigned int)IPSecIsSaVirtualIfTunneled(*(_QWORD *)(SecurityContext + 8)) )
  {
    *a11 = *(_QWORD *)(v23 + 336);
    a11[1] = *(_QWORD *)(*(_QWORD *)(v22 + 8) + 344LL);
  }
  v24 = *a10;
  v25 = 6;
  v34 = *(_QWORD *)(v22 + 8);
  v38 = v34;
  if ( v24 == 4 )
    v25 = 4;
  if ( IPSecInboundVerifyPacketOnDetunneling(v25, (__int64)a5, *v40, (__int64)v39, v24, 0, v34) )
    return v13;
  if ( *a11 )
  {
    if ( a2 == 2 )
    {
      v26 = 12;
      v43 = 4;
      LODWORD(v44) = *a5;
      v41 = 4;
      LODWORD(v42) = *v39;
    }
    else
    {
      v27 = *(_OWORD *)a5;
      v43 = 6;
      v41 = 6;
      v42 = v27;
      v26 = 14;
      v44 = v27;
    }
    v28 = *a10;
  }
  else
  {
    IPHeaderFromNetBufferList = IPSecGetIPHeaderFromNetBufferList(NetBufferList, v46, *a10 != 4 ? 0x29 : 0);
    if ( *a10 == 4 )
    {
      v43 = 4;
      v26 = 8;
      LODWORD(v44) = *(_DWORD *)(IPHeaderFromNetBufferList + 12);
      v41 = 4;
      LODWORD(v42) = *(_DWORD *)(IPHeaderFromNetBufferList + 16);
    }
    else
    {
      v43 = 6;
      v30 = *(_OWORD *)(IPHeaderFromNetBufferList + 8);
      v41 = 6;
      v26 = 10;
      v44 = v30;
      v42 = *(_OWORD *)(IPHeaderFromNetBufferList + 24);
    }
    v28 = 0;
  }
  TunnelInfoFromIPInformation = IPSecGetTunnelInfoFromIPInformation(
                                  v26,
                                  (int)&v43,
                                  (int)&v41,
                                  1,
                                  v28,
                                  *a11,
                                  (__int64)v45);
  v32 = v38;
  v13 = TunnelInfoFromIPInformation;
  v17 = *(_QWORD *)(v38 + 208);
  if ( v45[0] != v17 )
  {
    v20 = -1070202877;
    v19 = "IPsecReceiveSecureNbl";
    goto LABEL_9;
  }
  Status = NdisAllocateNetBufferListContext(NetBufferList, 0x30u, 0, 0x63706749u);
  v13 = Status;
  if ( Status )
  {
    v19 = "NdisAllocateNetBufferListContext";
    goto LABEL_8;
  }
  IPSecClearPacketInboundTunnelPass1(NetBufferList);
  if ( *a10 != 4 )
    v15 = 23;
  IPsecInsertProcessedNblToPerSaPacketQueue(v15, (__int64 *)NetBufferList, v32, 1, a7, a11, 0LL);
LABEL_38:
  if ( (v13 & 0x80000000) != 0 )
    goto LABEL_39;
  return v13;
}
