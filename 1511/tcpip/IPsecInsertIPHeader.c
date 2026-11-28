/*
 * XREFs of IPsecInsertIPHeader @ 0x1C0169614
 * Callers:
 *     IppTransformIPsecPacket @ 0x1C01524C8 (IppTransformIPsecPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     NetioRetreatNetBuffer @ 0x1C0062F54 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00BCE30 (tcpxsum.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     NetioGetDataBufferIfSafe @ 0x1C0152850 (NetioGetDataBufferIfSafe.c)
 */

__int64 __fastcall IPsecInsertIPHeader(__int64 a1, __int64 a2, ULONG a3, __int128 *a4, __int128 *a5, int a6, char a7)
{
  unsigned __int16 v9; // di
  NDIS_STATUS v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // esi
  unsigned int v13; // eax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  char *DataBufferIfSafe; // rax
  char *v17; // rdx
  char *v18; // rcx
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  char v21; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+39h] [rbp-47h]
  _BYTE v23[11]; // [rsp+41h] [rbp-3Fh] BYREF
  _QWORD Src[5]; // [rsp+50h] [rbp-30h] BYREF

  v22 = 0LL;
  v21 = 0;
  memset(v23, 0, sizeof(v23));
  memset(Src, 0, sizeof(Src));
  v20 = 0LL;
  if ( a6 )
    v9 = 40;
  else
    v9 = 20;
  v10 = NetioRetreatNetBuffer((struct _NET_BUFFER *)a2, v9, a3);
  v12 = v10;
  if ( v10 )
  {
    WfpReportSysErrorAsNtStatus(v11, (int)"NetioRetreatNetBuffer", v10);
  }
  else
  {
    if ( a6 )
    {
      v14 = *a4;
      BYTE6(Src[0]) = a7;
      HIBYTE(Src[0]) = 0x80;
      *(_OWORD *)&Src[1] = v14;
      LODWORD(Src[0]) = 96;
      v15 = *a5;
      WORD2(Src[0]) = __ROR2__(*(_WORD *)(a2 + 24) - 40, 8);
      *(_OWORD *)&Src[3] = v15;
    }
    else
    {
      v23[0] = a7;
      *(_DWORD *)&v23[3] = *(_DWORD *)a4;
      v21 = 69;
      HIBYTE(v22) = -1;
      *(_DWORD *)&v23[7] = *(_DWORD *)a5;
      LOBYTE(v22) = v22 & 3;
      *(_WORD *)((char *)&v22 + 3) = __ROR2__(_InterlockedExchangeAdd(&g_FragmentId, 1u), 8);
      *(_WORD *)((char *)&v22 + 1) = __ROR2__(*(_WORD *)(a2 + 24), 8);
      *(_WORD *)&v23[1] = 0;
      v13 = tcpxsum(0, &v21, v9);
      *(_WORD *)&v23[1] = ~(v13 + HIWORD(v13) + ((unsigned int)((unsigned __int16)v13 + HIWORD(v13)) >> 16));
    }
    DataBufferIfSafe = NetioGetDataBufferIfSafe(a2, v9, 1);
    if ( DataBufferIfSafe )
    {
      v17 = &v21;
      if ( a6 )
        v17 = (char *)Src;
      memmove(DataBufferIfSafe, v17, v9);
    }
    else
    {
      v18 = &v21;
      if ( a6 )
        v18 = (char *)Src;
      RtlCopyBufferToMdl(v18, *(_QWORD *)(a2 + 8), *(unsigned int *)(a2 + 16), v9, &v20);
    }
  }
  return v12;
}
