/*
 * XREFs of TcpResetSend @ 0x1C00A6460
 * Callers:
 *     TcpMatchReceive @ 0x1C004B1A0 (TcpMatchReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpListenerReceive @ 0x1C008CD9C (TcpListenerReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C009D914 (TcpTimeWaitTcbReceive.c)
 *     TcpDiscardReceive @ 0x1C01367F8 (TcpDiscardReceive.c)
 *     TcpSynTcbReceive @ 0x1C0137058 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpTimerUpdateOnDemandQuotas @ 0x1C0129800 (TcpTimerUpdateOnDemandQuotas.c)
 */

__int64 __fastcall TcpResetSend(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, int a5, char a6)
{
  unsigned int LockArray_high; // ecx
  __int64 v10; // r14
  KSPIN_LOCK *v12; // rbx
  bool v13; // sf
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // rbx
  __int64 v18; // rcx
  char *v19; // rax
  char *v20; // rbx
  unsigned __int32 v21; // edx
  int v22; // ecx
  int v23; // eax
  __int64 v24; // r14
  __int64 *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned __int64 MicrosecondCount; // rax
  _WORD v30[8]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v31[28]; // [rsp+48h] [rbp-C0h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = LockArray_high;
  v12 = &TimerTable[51 * LockArray_high];
  if ( a6
    || (v13 = *((_DWORD *)v12 + 97) - 1 < 0, --*((_DWORD *)v12 + 97), !v13)
    || (MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0),
        result = TcpTimerUpdateOnDemandQuotas(v12, MicrosecondCount / 0x3E8),
        v13 = *((_DWORD *)v12 + 97) - 1 < 0,
        --*((_DWORD *)v12 + 97),
        !v13) )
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
      if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v15) )
        *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v16 + 16) + 10LL) + *(_QWORD *)(v16 + 16) + 16LL) = 0LL;
      v17 = *(_QWORD *)(v16 + 8);
      v18 = *(_QWORD *)(v17 + 8);
      if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
        v19 = *(char **)(v18 + 24);
      else
        v19 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
      v20 = &v19[*(unsigned int *)(v17 + 16)];
      *(_WORD *)v20 = *(_WORD *)(a1 + 2);
      *((_WORD *)v20 + 1) = *(_WORD *)a1;
      if ( (*(_BYTE *)(a1 + 13) & 0x10) != 0 )
      {
        *((_DWORD *)v20 + 1) = *(_DWORD *)(a1 + 8);
        *((_DWORD *)v20 + 2) = *(_DWORD *)(a1 + 8);
        v20[13] = 4;
      }
      else
      {
        *((_DWORD *)v20 + 1) = 0;
        v21 = _byteswap_ulong(*(_DWORD *)(a1 + 4));
        v22 = *(_BYTE *)(a1 + 13) & 1;
        v23 = (*(unsigned __int8 *)(a1 + 13) >> 1) & 1;
        v20[13] = 20;
        *((_DWORD *)v20 + 2) = _byteswap_ulong(v22 + v23 + v21);
      }
      v20[12] = 80;
      v24 = v10 << 7;
      *(_DWORD *)(v20 + 14) = 0;
      *((_WORD *)v20 + 9) = 0;
      ++*(_QWORD *)(v24 + a2[16] + 32);
      ++*(_DWORD *)(v24 + a2[16] + 44);
      v30[0] = *(_WORD *)v20;
      v30[1] = *((_WORD *)v20 + 1);
      memset(&v31[1], 0, 0xD0uLL);
      v31[0] = v16;
      LOWORD(v31[7]) = 6;
      v31[10] = 0LL;
      v31[2] = v30;
      HIDWORD(v31[7]) = 4 * ((unsigned __int8)v20[12] >> 4);
      v25 = *(__int64 **)(a3 + 8);
      *(_QWORD *)((char *)&v31[8] + 4) = 0LL;
      v31[3] = 0LL;
      v31[1] = 0LL;
      v26 = *v25;
      LODWORD(v31[19]) = a5;
      LOWORD(v31[6]) = 16;
      v27 = a2[6];
      v31[21] = v26;
      v28 = a2[5];
      v31[16] = a3;
      v31[20] = a4;
      LOWORD(v31[8]) = 0;
      return (*(__int64 (__fastcall **)(__int64, _QWORD *))(v27 + 16))(v28, v31);
    }
  }
  return result;
}
