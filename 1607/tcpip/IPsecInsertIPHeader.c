/*
 * XREFs of IPsecInsertIPHeader @ 0x1C0176464
 * Callers:
 *     IppTransformIPsecPacket @ 0x1C015C548 (IppTransformIPsecPacket.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     tcpxsum @ 0x1C00C5BC0 (tcpxsum.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     NetioGetDataBufferIfSafe @ 0x1C015C8C0 (NetioGetDataBufferIfSafe.c)
 */

__int64 __fastcall IPsecInsertIPHeader(__int64 a1, __int64 a2, ULONG a3, __int128 *a4, __int128 *a5, int a6, char a7)
{
  unsigned __int16 v9; // di
  NDIS_STATUS v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // esi
  unsigned int v14; // eax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  char *DataBufferIfSafe; // rax
  char *v18; // rdx
  char *v19; // rcx
  __int64 v21; // [rsp+30h] [rbp-50h] BYREF
  char v22; // [rsp+38h] [rbp-48h] BYREF
  __int64 v23; // [rsp+39h] [rbp-47h]
  _BYTE v24[11]; // [rsp+41h] [rbp-3Fh] BYREF
  _QWORD Src[5]; // [rsp+50h] [rbp-30h] BYREF

  v23 = 0LL;
  memset(v24, 0, sizeof(v24));
  v9 = 40;
  v22 = 0;
  memset(Src, 0, sizeof(Src));
  v21 = 0LL;
  if ( !a6 )
    v9 = 20;
  v11 = NetioRetreatNetBuffer((struct _NET_BUFFER *)a2, v9, a3);
  v13 = v11;
  if ( v11 )
  {
    WfpReportSysErrorAsNtStatus(v12, (int)"NetioRetreatNetBuffer", v11);
  }
  else
  {
    if ( a6 )
    {
      v15 = *a4;
      BYTE6(Src[0]) = a7;
      HIBYTE(Src[0]) = 0x80;
      *(_OWORD *)&Src[1] = v15;
      LODWORD(Src[0]) = 96;
      v16 = *a5;
      WORD2(Src[0]) = __ROR2__(*(_WORD *)(a2 + 24) - 40, 8);
      *(_OWORD *)&Src[3] = v16;
    }
    else
    {
      v24[0] = a7;
      *(_DWORD *)&v24[3] = *(_DWORD *)a4;
      v22 = 69;
      HIBYTE(v23) = -1;
      *(_DWORD *)&v24[7] = *(_DWORD *)a5;
      LOBYTE(v23) = v23 & 3;
      *(_WORD *)((char *)&v23 + 3) = __ROR2__(_InterlockedExchangeAdd(&g_FragmentId, 1u), 8);
      *(_WORD *)((char *)&v23 + 1) = __ROR2__(*(_WORD *)(a2 + 24), 8);
      *(_WORD *)&v24[1] = 0;
      v14 = tcpxsum(0, &v22, v9);
      *(_WORD *)&v24[1] = ~(v14 + HIWORD(v14) + ((unsigned int)((unsigned __int16)v14 + HIWORD(v14)) >> 16));
    }
    DataBufferIfSafe = NetioGetDataBufferIfSafe(a2, v9, 1);
    if ( DataBufferIfSafe )
    {
      v18 = &v22;
      if ( a6 )
        v18 = (char *)Src;
      memmove(DataBufferIfSafe, v18, v9);
    }
    else
    {
      v19 = &v22;
      if ( a6 )
        v19 = (char *)Src;
      RtlCopyBufferToMdl(v19, *(_QWORD *)(a2 + 8), *(unsigned int *)(a2 + 16), v9, &v21);
    }
  }
  return v13;
}
