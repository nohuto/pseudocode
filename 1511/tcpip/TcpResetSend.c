/*
 * XREFs of TcpResetSend @ 0x1C00B4FD4
 * Callers:
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     TcpMatchReceive @ 0x1C003F5D0 (TcpMatchReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00B5FEC (TcpTimeWaitTcbReceive.c)
 *     TcpDiscardReceive @ 0x1C012B4B0 (TcpDiscardReceive.c)
 *     TcpSynTcbReceive @ 0x1C012BCC4 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpTimerUpdateOnDemandQuotas @ 0x1C0121118 (TcpTimerUpdateOnDemandQuotas.c)
 */

__int64 __fastcall TcpResetSend(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, int a5, char a6)
{
  __int64 v6; // rdi
  __int64 v10; // r14
  KSPIN_LOCK *v11; // rbx
  bool v12; // sf
  __int64 result; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // rbx
  __int64 v18; // rcx
  char *v19; // rax
  char *v20; // rbx
  unsigned __int32 v21; // eax
  __int64 v22; // r14
  __int64 *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // edx
  unsigned __int32 v28; // eax
  unsigned __int64 MicrosecondCount; // rax
  _WORD v30[8]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v31[26]; // [rsp+48h] [rbp-C0h] BYREF

  v6 = a1;
  LODWORD(a1) = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = (unsigned int)a1;
  v11 = &TimerTable[48 * a1];
  if ( a6
    || (v12 = *((_DWORD *)v11 + 91) - 1 < 0, --*((_DWORD *)v11 + 91), !v12)
    || (MicrosecondCount = TcpQueryMicrosecondCount(a1, 0),
        result = TcpTimerUpdateOnDemandQuotas(v11, MicrosecondCount / 0x3E8),
        v12 = *((_DWORD *)v11 + 91) - 1 < 0,
        --*((_DWORD *)v11 + 91),
        !v12) )
  {
    result = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
               TcpSendNetBufferListPool,
               260LL,
               20LL,
               8LL,
               TcpSendDatagramsComplete,
               0LL);
    v16 = result;
    if ( result )
    {
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v15, v14) )
        *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v16 + 16) + 10LL) + *(_QWORD *)(v16 + 16) + 16LL) = 0LL;
      v17 = *(_QWORD *)(v16 + 8);
      v18 = *(_QWORD *)(v17 + 8);
      if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
        v19 = *(char **)(v18 + 24);
      else
        v19 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
      v20 = &v19[*(unsigned int *)(v17 + 16)];
      *(_WORD *)v20 = *(_WORD *)(v6 + 2);
      *((_WORD *)v20 + 1) = *(_WORD *)v6;
      if ( (*(_BYTE *)(v6 + 13) & 0x10) != 0 )
      {
        *((_DWORD *)v20 + 1) = *(_DWORD *)(v6 + 8);
        v21 = *(_DWORD *)(v6 + 8);
        v20[13] = 4;
      }
      else
      {
        *((_DWORD *)v20 + 1) = 0;
        v27 = *(unsigned __int8 *)(v6 + 13) >> 1;
        v28 = (*(_BYTE *)(v6 + 13) & 1) + _byteswap_ulong(*(_DWORD *)(v6 + 4));
        v20[13] = 20;
        v21 = _byteswap_ulong((v27 & 1) + v28);
      }
      *((_DWORD *)v20 + 2) = v21;
      v20[12] = 80;
      *(_DWORD *)(v20 + 14) = 0;
      *((_WORD *)v20 + 9) = 0;
      v22 = v10 << 7;
      ++*(_QWORD *)(v22 + a2[16] + 32);
      ++*(_DWORD *)(v22 + a2[16] + 44);
      v30[0] = *(_WORD *)v20;
      v30[1] = *((_WORD *)v20 + 1);
      memset(&v31[1], 0, 0xC8uLL);
      v31[0] = v16;
      LOWORD(v31[7]) = 6;
      v31[9] = 0LL;
      v31[2] = v30;
      HIDWORD(v31[7]) = 4 * ((unsigned __int8)v20[12] >> 4);
      v23 = *(__int64 **)(a3 + 8);
      HIDWORD(v31[8]) = 0;
      v31[3] = 0LL;
      v31[1] = 0LL;
      v24 = *v23;
      LODWORD(v31[18]) = a5;
      LOWORD(v31[6]) = 16;
      v25 = a2[6];
      v31[20] = v24;
      v26 = a2[5];
      v31[15] = a3;
      v31[19] = a4;
      LOWORD(v31[8]) = 0;
      return (*(__int64 (__fastcall **)(__int64, _QWORD *))(v25 + 16))(v26, v31);
    }
  }
  return result;
}
