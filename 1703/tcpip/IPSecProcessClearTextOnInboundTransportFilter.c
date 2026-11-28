/*
 * XREFs of IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0212430
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0210634 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0077F2C (WfpAcquireFastReadLock.c)
 *     GetTupleStateAuthFwCount @ 0x1C007A4F0 (GetTupleStateAuthFwCount.c)
 *     WfpGetTickCount @ 0x1C007AC98 (WfpGetTickCount.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00BFBB8 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C013B42C (WfpOptionalGetCachedTupleContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C015A814 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C017FA3C (IPSecDetermineSaMatchInbound.c)
 *     IPSecRefOffloadParams @ 0x1C0210628 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1C021B048 (IPSecDeRefSa.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C0226BF0 (IPSecUpcallNotifyClearTextResponse.c)
 */

__int64 __fastcall IPSecProcessClearTextOnInboundTransportFilter(
        unsigned __int32 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  volatile signed __int32 *v6; // rbx
  __int64 v8; // rdi
  char v9; // r13
  char v10; // r10
  __int64 v11; // r9
  __int64 v12; // rsi
  char v13; // r14
  __int16 v14; // r15
  int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r10
  __int64 matched; // rax
  __int64 v20; // rax
  unsigned __int32 *v21; // rcx
  unsigned __int32 *v22; // r8
  __int64 v23; // rbx
  int v25; // eax
  unsigned __int64 v26; // r10
  unsigned __int64 TickCount; // rax
  struct _LOCK_STATE_EX v28; // [rsp+58h] [rbp-39h] BYREF
  unsigned __int32 v29; // [rsp+5Ch] [rbp-35h] BYREF
  volatile signed __int32 *v30; // [rsp+60h] [rbp-31h] BYREF
  __int128 v31; // [rsp+68h] [rbp-29h] BYREF
  char v32; // [rsp+7Ch] [rbp-15h] BYREF
  __int16 v33; // [rsp+9Ch] [rbp+Bh]
  __int16 v34; // [rsp+9Eh] [rbp+Dh]
  unsigned __int8 v35; // [rsp+A0h] [rbp+Fh]
  unsigned __int32 v36; // [rsp+E8h] [rbp+57h] BYREF
  __int64 v37; // [rsp+F8h] [rbp+67h]

  v37 = a3;
  v36 = a1;
  v6 = 0LL;
  v30 = 0LL;
  v8 = 0LL;
  v9 = 0;
  IPsecCopyInFixedValuesTo5Tuple(a2, (__int64)&v31);
  v12 = **(_QWORD **)(v11 + 8);
  if ( v12 )
    v13 = *(_BYTE *)(v12 + 168) & 1;
  else
    v13 = v10;
  v14 = 2;
  if ( !v13 && (*(_BYTE *)(a4 + 48) & 2) != 0 )
  {
    if ( v12 )
    {
      v15 = *(_DWORD *)(v12 + 32);
      if ( (v15 & 0x100000) != 0 && (*(_DWORD *)(v12 + 168) & 0x100) != 0 && (v15 & 0x200000) == 0 )
      {
        v16 = IPSecUpcallNotifyClearTextResponse(&v31);
        v18 = 0LL;
        v8 = v16;
        if ( v16 )
          goto LABEL_27;
        *(_DWORD *)(v12 + 252) = 0;
      }
    }
    if ( !(unsigned int)GetTupleStateAuthFwCount() )
      goto LABEL_27;
    v9 = 1;
  }
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v28);
  matched = IPSecDetermineSaMatchInbound(*(_QWORD *)a4, &v31, (KSPIN_LOCK *)v12, (__int64)&v30);
  v6 = v30;
  v8 = matched;
  if ( !matched )
    IPSecRefOffloadParams(12LL, v30);
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v28);
  v18 = 0LL;
  if ( v8 )
  {
    v20 = *(_QWORD *)(a4 + 48);
    if ( (v20 & 1) != 0 && ((v20 & 2) == 0 || !v13) )
    {
      v8 = 0LL;
      goto LABEL_27;
    }
    goto LABEL_25;
  }
  v17 = *((unsigned int *)v6 + 116);
  if ( (v17 & 0x40000000) != 0 && (*(_BYTE *)(a4 + 48) & 2) != 0 )
  {
    if ( v12 && (unsigned int)GetTupleStateAuthFwCount() )
    {
      if ( (_DWORD)v31 == 4 )
      {
        v21 = &v36;
        v36 = _byteswap_ulong(DWORD1(v31));
        v22 = &v29;
        v29 = _byteswap_ulong(DWORD2(v31));
      }
      else
      {
        v14 = 23;
        v21 = (unsigned __int32 *)&v31 + 1;
        v22 = (unsigned __int32 *)&v32;
      }
      v25 = v18;
      if ( *((_DWORD *)v6 + 30) == 4 && (*((_WORD *)v6 + 475) != (_WORD)v18 || *((_WORD *)v6 + 474) != (_WORD)v18) )
        v25 = 1;
      WfpOptionalGetCachedTupleContext(
        v12,
        v35,
        v14,
        __ROR2__(v33, 8),
        __ROR2__(v34, 8),
        v22,
        v21,
        a5,
        *(_DWORD *)(v37 + 44),
        v25);
      goto LABEL_26;
    }
  }
  else
  {
    if ( (v17 & 0x1000) == 0 || WfpGetTickCount() >= *((_QWORD *)v6 + 35) )
    {
LABEL_25:
      v8 = WfpReportAppErrorAsNtStatus(v17, (int)"IPSecProcessClearTextOnInboundTransportFilter", -1070202873);
LABEL_26:
      v18 = 0LL;
      goto LABEL_27;
    }
    _InterlockedExchangeAdd64((volatile signed __int64 *)v6 + 47, v26);
    _InterlockedIncrement(v30 + 96);
    TickCount = WfpGetTickCount();
    v17 = (__int64)v30;
    _InterlockedExchange64((volatile __int64 *)v30 + 46, TickCount);
    v6 = v30;
  }
LABEL_27:
  if ( v6 )
  {
    IPSecDeRefSa(v17, &v30);
    v18 = 0LL;
  }
  v23 = v18;
  if ( !v9 )
    v23 = v8;
  if ( v23 )
    _InterlockedIncrement(&dword_1C01E0D94);
  else
    *a6 = 4098;
  if ( v23 )
    WfpReportErrorIPSec(v23, "IPSecProcessClearTextOnInboundTransportFilter");
  return v23;
}
