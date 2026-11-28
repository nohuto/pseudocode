/*
 * XREFs of IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01EACF0
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C01E9000 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C0001640 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0003074 (WfpAcquireFastReadLock.c)
 *     GetTupleStateAuthFwCount @ 0x1C007E2B0 (GetTupleStateAuthFwCount.c)
 *     WfpGetTickCount @ 0x1C00AE044 (WfpGetTickCount.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00BC754 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     ReferenceAdd @ 0x1C00BDF28 (ReferenceAdd.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C0134698 (WfpOptionalGetCachedTupleContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C016CD7C (IPSecDetermineSaMatchInbound.c)
 *     IPSecDeRefSa @ 0x1C01F5F1C (IPSecDeRefSa.c)
 *     IPSecIsSaUDPESP @ 0x1C01F6B64 (IPSecIsSaUDPESP.c)
 *     IPSecUpdateLifeTimeSa @ 0x1C01F766C (IPSecUpdateLifeTimeSa.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C0200FBC (IPSecUpcallNotifyClearTextResponse.c)
 */

__int64 __fastcall IPSecProcessClearTextOnInboundTransportFilter(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 v7; // rbx
  char v8; // r13
  __int64 v9; // r9
  __int16 v10; // r15
  _DWORD *v11; // rdi
  char v12; // r14
  int v13; // ecx
  __int64 matched; // rax
  volatile signed __int32 *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rax
  int IsSaUDPESP; // eax
  _DWORD *v19; // r8
  _DWORD *v20; // r11
  struct _LOCK_STATE_EX v22; // [rsp+58h] [rbp-39h] BYREF
  unsigned __int32 v23; // [rsp+5Ch] [rbp-35h]
  volatile signed __int32 *v24; // [rsp+60h] [rbp-31h] BYREF
  __int128 v25; // [rsp+68h] [rbp-29h] BYREF
  __int16 v26; // [rsp+9Ch] [rbp+Bh]
  __int16 v27; // [rsp+9Eh] [rbp+Dh]
  unsigned __int8 v28; // [rsp+A0h] [rbp+Fh]

  v24 = 0LL;
  v7 = 0LL;
  v8 = 0;
  IPsecCopyInFixedValuesTo5Tuple(a2, (__int64)&v25);
  v10 = 2;
  v11 = **(_DWORD ***)(v9 + 8);
  if ( v11 && (v11[42] & 1) != 0 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( (*(_BYTE *)(a4 + 48) & 2) != 0 )
    {
      if ( v11 )
      {
        v13 = v11[8];
        if ( (v13 & 0x100000) != 0 && (v11[42] & 0x100) != 0 && (v13 & 0x200000) == 0 )
        {
          v7 = IPSecUpcallNotifyClearTextResponse(&v25);
          if ( v7 )
            goto LABEL_38;
          v11[63] = 0;
        }
      }
      if ( !(unsigned int)GetTupleStateAuthFwCount() )
      {
LABEL_37:
        *a6 = 4098;
        goto LABEL_39;
      }
      v8 = 1;
    }
  }
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v22);
  matched = IPSecDetermineSaMatchInbound(*(_QWORD *)a4, &v25, (__int64)v11, (__int64)&v24);
  v15 = v24;
  v7 = matched;
  if ( !matched )
    ReferenceAdd(12LL, v24);
  WfpReleaseFastReadLock(&gIPsecHashtableLock, &v22);
  if ( v7 )
  {
    v17 = *(_QWORD *)(a4 + 48);
    if ( (v17 & 1) != 0 && ((v17 & 2) == 0 || !v12) )
    {
      v7 = 0LL;
      goto LABEL_32;
    }
LABEL_31:
    v7 = WfpReportAppErrorAsNtStatus(v16, (int)"IPSecProcessClearTextOnInboundTransportFilter", -1070202873);
    goto LABEL_32;
  }
  v16 = *((unsigned int *)v15 + 116);
  if ( (v16 & 0x40000000) == 0 || (*(_BYTE *)(a4 + 48) & 2) == 0 )
  {
    if ( (v16 & 0x1000) != 0 && WfpGetTickCount() < *((_QWORD *)v15 + 35) )
    {
      IPSecUpdateLifeTimeSa(0LL, v15);
      goto LABEL_32;
    }
    goto LABEL_31;
  }
  if ( v11 && (unsigned int)GetTupleStateAuthFwCount() )
  {
    if ( (_DWORD)v25 == 4 )
      v23 = _byteswap_ulong(DWORD2(v25));
    else
      v10 = 23;
    IsSaUDPESP = IPSecIsSaUDPESP(v15);
    WfpOptionalGetCachedTupleContext(
      (__int64)v11,
      v28,
      v10,
      __ROR2__(v26, 8),
      __ROR2__(v27, 8),
      v20,
      v19,
      a5,
      *(_DWORD *)(a3 + 44),
      IsSaUDPESP);
  }
LABEL_32:
  if ( v15 )
    IPSecDeRefSa(v16, &v24);
  if ( v8 )
    v7 = 0LL;
  if ( !v7 )
    goto LABEL_37;
LABEL_38:
  _InterlockedIncrement(&dword_1C01BAA14);
LABEL_39:
  if ( v7 )
    WfpReportErrorIPSec(v7, "IPSecProcessClearTextOnInboundTransportFilter");
  return v7;
}
