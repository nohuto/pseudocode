/*
 * XREFs of IPsecReceiveSecureNbl @ 0x1C01891F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppReceiveUdpEspInternal @ 0x1C0173AB8 (IppReceiveUdpEspInternal.c)
 *     IppReceiveEspNbl @ 0x1C0182D6C (IppReceiveEspNbl.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C0186C9C (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IpSecSetSecurityContext @ 0x1C0188BA4 (IpSecSetSecurityContext.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C0188FFC (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecGetTunnelInfoFromIPInformation @ 0x1C0189D70 (IPSecGetTunnelInfoFromIPInformation.c)
 *     IPSecGetIPHeaderFromNetBufferList @ 0x1C0225750 (IPSecGetIPHeaderFromNetBufferList.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C022A310 (IPSecIsSaVirtualIfTunneled.c)
 *     IPSecClearPacketInboundTunnelPass1 @ 0x1C0233F20 (IPSecClearPacketInboundTunnelPass1.c)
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
        unsigned int *a10,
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
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned int v28; // eax
  unsigned __int16 v29; // r10
  __int128 v30; // xmm0
  int v31; // ecx
  __int64 IPHeaderFromNetBufferList; // rax
  __int128 v33; // xmm0
  unsigned int TunnelInfoFromIPInformation; // eax
  __int64 v35; // r15
  _BYTE v37[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v38; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v39; // [rsp+58h] [rbp-A8h]
  _DWORD *v40; // [rsp+60h] [rbp-A0h]
  _WORD *v41; // [rsp+68h] [rbp-98h]
  __int64 *v42; // [rsp+70h] [rbp-90h]
  _BYTE v43[20]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v44[20]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v45[6]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v46[40]; // [rsp+D8h] [rbp-28h] BYREF

  v42 = a6;
  v40 = a4;
  v13 = 0;
  v41 = a9;
  v38 = 0;
  memset(v46, 0, sizeof(v46));
  memset(v44, 0, sizeof(v44));
  memset(v43, 0, sizeof(v43));
  memset(v45, 0, sizeof(v45));
  *a10 = 0;
  *a11 = 0LL;
  a11[1] = 0LL;
  FirstNetBuffer = NetBufferList->FirstNetBuffer;
  LODWORD(v39) = *(_DWORD *)a9;
  NetioAdvanceNetBuffer(FirstNetBuffer, v39);
  v15 = 2;
  NetBufferList->Status = 261;
  if ( a8 == 17 )
  {
    v37[0] = 0;
    v16 = &Ipv4Global;
    if ( a2 != 2 )
      v16 = &Ipv6Global;
    IppReceiveUdpEspInternal((__int64)NetBufferList, (__int64)v16, v37, a10, v41);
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
      NetioRetreatNetBuffer(NetBufferList->FirstNetBuffer, v39, 0);
      return v13;
    }
  }
  if ( *(_DWORD *)(NetBufferList->Link.Region + 24) < 8u )
  {
    v13 = -1073741285;
    WfpReportSysErrorAsNtStatus(8LL, (int)"IPsecReceiveSecureNbl", -1073741285);
LABEL_39:
    NetioRetreatNetBuffer(NetBufferList->FirstNetBuffer, *(_DWORD *)v41, 0);
    IpSecSetSecurityContext((__int64)NetBufferList, 0LL);
    return v13;
  }
  IppReceiveEspNbl(
    (__int64)NetBufferList,
    a2,
    a2 != 2 ? 0x29 : 0,
    (__int64)v40,
    (__int64)a5,
    (__int64)v42,
    v41,
    &v38,
    (__int64)a10);
  Status = NetBufferList->Status;
  if ( Status && Status != 261 )
  {
    v19 = "IppReceiveEspNbl";
    goto LABEL_7;
  }
  SecurityContext = IpSecGetSecurityContext((__int64)NetBufferList);
  if ( (unsigned int)IPSecIsSaVirtualIfTunneled(*(_QWORD *)(SecurityContext + 8), v22, v23, SecurityContext) )
  {
    *a11 = *(_QWORD *)(v24 + 336);
    a11[1] = *(_QWORD *)(*(_QWORD *)(v25 + 8) + 344LL);
  }
  v26 = *(_QWORD *)(v25 + 8);
  v27 = 4LL;
  v28 = *a10;
  v39 = v26;
  if ( v28 != 4 )
    v27 = 6LL;
  if ( IPSecInboundVerifyPacketOnDetunneling(v27, a5, *v42, (__int64)v40, v28, 0, v26) )
    return v13;
  if ( *a11 )
  {
    if ( a2 == 2 )
    {
      v29 = 12;
      *(_DWORD *)v44 = 4;
      *(_DWORD *)&v44[4] = *a5;
      *(_DWORD *)v43 = 4;
      *(_DWORD *)&v43[4] = *v40;
    }
    else
    {
      v30 = *(_OWORD *)a5;
      *(_DWORD *)v44 = 6;
      *(_OWORD *)&v44[4] = v30;
      *(_DWORD *)v43 = 6;
      v29 = 14;
      *(_OWORD *)&v43[4] = v30;
    }
    v31 = *a10;
  }
  else
  {
    IPHeaderFromNetBufferList = IPSecGetIPHeaderFromNetBufferList(NetBufferList, v46, *a10 != 4 ? 0x29 : 0);
    if ( *a10 == 4 )
    {
      *(_DWORD *)v44 = 4;
      v29 = 8;
      *(_DWORD *)&v44[4] = *(_DWORD *)(IPHeaderFromNetBufferList + 12);
      *(_DWORD *)v43 = 4;
      *(_DWORD *)&v43[4] = *(_DWORD *)(IPHeaderFromNetBufferList + 16);
    }
    else
    {
      *(_DWORD *)v44 = 6;
      v33 = *(_OWORD *)(IPHeaderFromNetBufferList + 8);
      *(_DWORD *)v43 = 6;
      v29 = 10;
      *(_OWORD *)&v44[4] = v33;
      *(_OWORD *)&v43[4] = *(_OWORD *)(IPHeaderFromNetBufferList + 24);
    }
    v31 = 0;
  }
  TunnelInfoFromIPInformation = IPSecGetTunnelInfoFromIPInformation(v29, (int)v44, (int)v43, 1, v31, *a11, (__int64)v45);
  v35 = v39;
  v13 = TunnelInfoFromIPInformation;
  v17 = *(_QWORD *)(v39 + 208);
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
  IPsecInsertProcessedNblToPerSaPacketQueue(v15, NetBufferList, v35, 1, a7, a11, 0LL);
LABEL_38:
  if ( (v13 & 0x80000000) != 0 )
    goto LABEL_39;
  return v13;
}
