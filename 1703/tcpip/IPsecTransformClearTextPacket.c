/*
 * XREFs of IPsecTransformClearTextPacket @ 0x1C017C8E0
 * Callers:
 *     <none>
 * Callees:
 *     IpSecSetSecurityContext @ 0x1C00592AC (IpSecSetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     IppTransformIPsecPacket @ 0x1C015FFEC (IppTransformIPsecPacket.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C017C2D8 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C02102AC (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecRefOffloadParams @ 0x1C0210628 (IPSecRefOffloadParams.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0210830 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecTraceFilter @ 0x1C021C648 (IPSecTraceFilter.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C021F6C8 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C021F7D8 (IPSecReleaseWriteLockHashTable.c)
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
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rsi
  __int64 v22; // rdi
  __int64 v23; // r8
  unsigned __int8 v24; // cl
  __int64 v25; // rdi
  int v26; // eax
  __int64 v27; // rcx
  int inserted; // eax
  __int64 v29; // rax
  __int16 v31; // [rsp+58h] [rbp-B0h]
  _BYTE v32[4]; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v33; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+70h] [rbp-98h]
  _QWORD ListEntry[66]; // [rsp+78h] [rbp-90h] BYREF
  _OWORD v37[16]; // [rsp+288h] [rbp+180h] BYREF

  v35 = a10;
  v31 = a4;
  memset((char *)v37 + 4, 0, 0xFCuLL);
  v34 = 0LL;
  LODWORD(ListEntry[0]) = 0;
  memset(&ListEntry[1], 0, 0x200uLL);
  v15 = 0LL;
  v33 = 0LL;
  if ( a8 == 2 )
  {
    LODWORD(v37[0]) = 4;
    DWORD1(v37[0]) = _byteswap_ulong(*a6);
    DWORD2(v37[0]) = _byteswap_ulong(*a7);
  }
  else
  {
    v16 = *(_OWORD *)a6;
    LODWORD(v37[0]) = 6;
    v17 = *(_OWORD *)a7;
    *(_OWORD *)((char *)v37 + 4) = v16;
    *(_OWORD *)((char *)&v37[1] + 4) = v17;
  }
  BYTE8(v37[3]) = a4 != 2 ? 0x29 : 0;
  v18 = *a11;
  LODWORD(v37[3]) = a12;
  *(_QWORD *)&v37[4] = a13;
  *((_QWORD *)&v37[2] + 1) = v18;
  if ( *(_QWORD *)a9 )
    v37[10] = *a9;
  IPSecAcquireReadLockHashTable(v32);
  LOBYTE(v19) = 1;
  v20 = IPSecLookupSaByIPAddresesAndFilter(v37, v19, &v34);
  v21 = v34;
  v22 = v20;
  if ( v34 )
    IPSecRefOffloadParams(3LL);
  IPSecReleaseWriteLockHashTable(v32);
  if ( v22 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_26e8197b331432ecee4bd7dc098764b4_Traceguids);
    }
    IPSecTraceFilter(v37, 4LL);
  }
  else
  {
    LODWORD(ListEntry[0]) |= 6u;
    ListEntry[11] = v21;
    v22 = IpSecSetSecurityContext(a1, (__int64)ListEntry);
    if ( !v22 )
    {
      v24 = 41;
      v25 = v35;
      if ( v31 == 2 )
        v24 = 4;
      v26 = IppTransformIPsecPacket(
              a1,
              (__int64)&v33,
              v35,
              v21,
              (__int64)a6,
              (__int64)a7,
              a8 != 2 ? 0x29 : 0,
              v24,
              &v33);
      if ( v26 )
      {
        inserted = WfpReportSysErrorAsNtStatus(v27, (int)"WFP_ERROR_NONE", v26);
        v15 = v33;
      }
      else
      {
        v15 = v33;
        v29 = WfpNblInfoGet(v33);
        if ( v29 )
        {
          *(_QWORD *)(v29 + 32) = v15;
          IpSecSetSecurityContext(v15, 0LL);
          WfpNblInfoCleanup(v15, 0LL);
        }
        *(_DWORD *)(v15 + 140) = 0;
        inserted = IPsecInsertProcessedNblToPerSaPacketQueue(a8, (__int64 *)v15, v21, 0, 0LL, 0LL, v25);
      }
      LODWORD(v22) = inserted;
    }
  }
  if ( ListEntry[11] )
    IPSecDestroyOutboundSessionContextEx((PSLIST_ENTRY)ListEntry);
  if ( v15 )
  {
    NetioDereferenceNetBufferList(v15, 0LL, v23);
  }
  else
  {
    IpSecSetSecurityContext(a1, 0LL);
    WfpNblInfoCleanup(a1, 0LL);
  }
  return (unsigned int)v22;
}
