/*
 * XREFs of IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01FC134
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C01FA4A8 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C001CD40 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C001CD94 (WfpAcquireFastReadLock.c)
 *     GetTupleStateAuthFwCount @ 0x1C001E524 (GetTupleStateAuthFwCount.c)
 *     WfpGetTickCount @ 0x1C0079D50 (WfpGetTickCount.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00C461C (IPsecCopyInFixedValuesTo5Tuple.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C013C7E8 (WfpOptionalGetCachedTupleContext.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C0179C58 (IPSecDetermineSaMatchInbound.c)
 *     IPSecRefOffloadParams @ 0x1C01FA8F4 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1C020703C (IPSecDeRefSa.c)
 *     IPSecIsSaUDPESP @ 0x1C0207C84 (IPSecIsSaUDPESP.c)
 *     IPSecUpdateLifeTimeSa @ 0x1C020878C (IPSecUpdateLifeTimeSa.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C02120EC (IPSecUpcallNotifyClearTextResponse.c)
 */

__int64 __fastcall IPSecProcessClearTextOnInboundTransportFilter(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 v7; // rbx
  char v8; // r13
  __int64 v9; // r9
  __int16 v10; // r15
  _DWORD *v11; // rdi
  char v12; // r14
  __int64 matched; // rax
  volatile signed __int32 *v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rax
  int IsSaUDPESP; // eax
  _DWORD *v18; // r8
  _DWORD *v19; // r11
  int v21; // ecx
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
    goto LABEL_4;
  }
  v12 = 0;
  if ( (a4[6] & 2) == 0 )
  {
LABEL_4:
    WfpAcquireFastReadLock(gIPsecHashtableLock, &v22);
    matched = IPSecDetermineSaMatchInbound(*a4, &v25, (__int64)v11, (__int64)&v24);
    v14 = v24;
    v7 = matched;
    if ( !matched )
      IPSecRefOffloadParams(12LL, v24);
    WfpReleaseFastReadLock(gIPsecHashtableLock, &v22);
    if ( v7 )
    {
      v16 = a4[6];
      if ( (v16 & 1) != 0 && ((v16 & 2) == 0 || !v12) )
      {
        v7 = 0LL;
        goto LABEL_13;
      }
      goto LABEL_22;
    }
    v15 = *((unsigned int *)v14 + 116);
    if ( (v15 & 0x40000000) != 0 && (a4[6] & 2) != 0 )
    {
      if ( v11 && (unsigned int)GetTupleStateAuthFwCount() )
      {
        if ( (_DWORD)v25 == 4 )
          v23 = _byteswap_ulong(DWORD2(v25));
        else
          v10 = 23;
        IsSaUDPESP = IPSecIsSaUDPESP(v14);
        WfpOptionalGetCachedTupleContext(
          (__int64)v11,
          v28,
          v10,
          __ROR2__(v26, 8),
          __ROR2__(v27, 8),
          v19,
          v18,
          a5,
          *(_DWORD *)(a3 + 44),
          IsSaUDPESP);
      }
    }
    else
    {
      if ( (v15 & 0x1000) == 0 || WfpGetTickCount() >= *((_QWORD *)v14 + 35) )
      {
LABEL_22:
        v7 = WfpReportAppErrorAsNtStatus(v15, (int)"IPSecProcessClearTextOnInboundTransportFilter", -1070202873);
        goto LABEL_13;
      }
      IPSecUpdateLifeTimeSa(0LL, v14);
    }
LABEL_13:
    if ( v14 )
      IPSecDeRefSa(v15, &v24);
    if ( v8 )
      v7 = 0LL;
    if ( v7 )
      goto LABEL_18;
    goto LABEL_31;
  }
  if ( v11 )
  {
    v21 = v11[8];
    if ( (v21 & 0x100000) != 0 && (v11[42] & 0x100) != 0 && (v21 & 0x200000) == 0 )
    {
      v7 = IPSecUpcallNotifyClearTextResponse(&v25);
      if ( v7 )
      {
LABEL_18:
        _InterlockedIncrement(&dword_1C01CBC34);
        goto LABEL_19;
      }
      v11[63] = 0;
    }
  }
  if ( (unsigned int)GetTupleStateAuthFwCount() )
  {
    v8 = 1;
    goto LABEL_4;
  }
LABEL_31:
  *a6 = 4098;
LABEL_19:
  if ( v7 )
    WfpReportErrorIPSec(v7, (int)"IPSecProcessClearTextOnInboundTransportFilter");
  return v7;
}
