/*
 * XREFs of IPsecTransformClearTextPacket @ 0x1C0189630
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     IppTransformIPsecPacket @ 0x1C016F6BC (IppTransformIPsecPacket.c)
 *     IpSecSetSecurityContext @ 0x1C0188BA4 (IpSecSetSecurityContext.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C0188FFC (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecRefOffloadParams @ 0x1C022A4C8 (IPSecRefOffloadParams.c)
 *     IPSecTraceFilter @ 0x1C022ABB0 (IPSecTraceFilter.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0232830 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0232A08 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C023322C (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0235034 (IPSecDestroyOutboundSessionContextEx.c)
 */

__int64 __fastcall IPsecTransformClearTextPacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        int a5,
        unsigned int *a6,
        unsigned int *a7,
        __int16 a8,
        _OWORD *a9,
        __int64 a10,
        __int64 *a11,
        int a12,
        __int64 a13)
{
  __int64 v15; // rbx
  __int16 v16; // cx
  unsigned __int8 v17; // r14
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rsi
  __int64 v24; // rdi
  __int64 v25; // rdx
  __int64 v26; // rdi
  int v27; // eax
  __int64 v28; // rcx
  int inserted; // eax
  __int64 v30; // rax
  __int16 v32; // [rsp+58h] [rbp-B0h]
  _BYTE v33[4]; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v34; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int *v36; // [rsp+70h] [rbp-98h]
  __int64 v37; // [rsp+78h] [rbp-90h]
  _QWORD ListEntry[66]; // [rsp+88h] [rbp-80h] BYREF
  _OWORD v39[21]; // [rsp+298h] [rbp+190h] BYREF

  v36 = a7;
  v37 = a10;
  v32 = a4;
  memset((char *)v39 + 4, 0, 0x144uLL);
  v35 = 0LL;
  LODWORD(ListEntry[0]) = 0;
  memset(&ListEntry[1], 0, 0x200uLL);
  v15 = 0LL;
  v34 = 0LL;
  v16 = 2 - a4;
  v17 = 4;
  if ( a8 == 2 )
  {
    DWORD1(v39[0]) = _byteswap_ulong(*a6);
    DWORD2(v39[0]) = _byteswap_ulong(*a7);
    LODWORD(v39[0]) = 4;
  }
  else
  {
    v18 = *(_OWORD *)a6;
    LODWORD(v39[0]) = 6;
    v19 = *(_OWORD *)a7;
    *(_OWORD *)((char *)v39 + 4) = v18;
    *(_OWORD *)((char *)&v39[1] + 4) = v19;
  }
  BYTE8(v39[3]) = v16 != 0 ? 0x29 : 0;
  v20 = *a11;
  LODWORD(v39[3]) = a12;
  *(_QWORD *)&v39[4] = a13;
  *((_QWORD *)&v39[2] + 1) = v20;
  if ( *(_QWORD *)a9 )
    v39[10] = *a9;
  IPSecAcquireReadLockHashTable(v33);
  LOBYTE(v21) = 1;
  v22 = IPSecLookupSaByIPAddresesAndFilter(v39, v21, &v35);
  v23 = v35;
  v24 = v22;
  if ( v35 )
    IPSecRefOffloadParams(3LL);
  IPSecReleaseWriteLockHashTable(v33);
  if ( v24 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_26e8197b331432ecee4bd7dc098764b4_Traceguids);
    }
    IPSecTraceFilter(v39, 4LL);
  }
  else
  {
    LODWORD(ListEntry[0]) |= 6u;
    ListEntry[11] = v23;
    v24 = IpSecSetSecurityContext(a1, (__int64)ListEntry);
    if ( !v24 )
    {
      v26 = v37;
      if ( v32 != 2 )
        v17 = 41;
      v27 = IppTransformIPsecPacket(a1, v25, v37, v23, (__int64)a6, (__int64)v36, a8 != 2 ? 0x29 : 0, v17, &v34);
      if ( v27 )
      {
        inserted = WfpReportSysErrorAsNtStatus(v28, (int)"WFP_ERROR_NONE", v27);
        v15 = v34;
      }
      else
      {
        v15 = v34;
        v30 = WfpNblInfoGet(v34);
        if ( v30 )
        {
          *(_QWORD *)(v30 + 32) = v15;
          IpSecSetSecurityContext(v15, 0LL);
          WfpNblInfoCleanup(v15, 0LL);
        }
        *(_DWORD *)(v15 + 140) = 0;
        inserted = IPsecInsertProcessedNblToPerSaPacketQueue(a8, (_QWORD *)v15, v23, 0, 0LL, 0LL, v26);
      }
      LODWORD(v24) = inserted;
    }
  }
  if ( ListEntry[11] )
    IPSecDestroyOutboundSessionContextEx((PSLIST_ENTRY)ListEntry);
  if ( v15 )
  {
    NetioDereferenceNetBufferList(v15, 0LL);
  }
  else
  {
    IpSecSetSecurityContext(a1, 0LL);
    WfpNblInfoCleanup(a1, 0LL);
  }
  return (unsigned int)v24;
}
