/*
 * XREFs of TxfCheckQuotaForTopsAllocation @ 0x1C01F6680
 * Callers:
 *     TxfLogPriorToWrite @ 0x1C0050894 (TxfLogPriorToWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetRemainingQuota @ 0x1C01DECB0 (NtfsGetRemainingQuota.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C01F9974 (TxfPushNewTxfVscbQuotaInfo.c)
 */

__int64 __fastcall TxfCheckQuotaForTopsAllocation(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // rax
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v11; // rax
  __int64 v12; // r8
  _QWORD *v13; // rax
  _QWORD v14[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v15; // [rsp+58h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 200);
  if ( !v4 )
  {
    v13 = *(_QWORD **)(a3 + 296);
    if ( !v13 || !*v13 )
      return 0LL;
    v12 = 0LL;
    goto LABEL_17;
  }
  if ( !a1 )
  {
    v8 = -1073741443;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 2658242LL;
    goto LABEL_6;
  }
  NtfsGetRemainingQuota(a1, *(_DWORD *)(a2 + 248), &v15, v14, v4 + 16);
  if ( v15 < a4 )
  {
    v8 = -1073741756;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v8;
    v9 = 2658219LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  v11 = *(_QWORD *)(a3 + 296);
  if ( !v11 || !*(_QWORD *)v11 || *(_QWORD *)(*(_QWORD *)v11 + 8LL) != *(_QWORD *)(a2 + 200) )
  {
    v12 = *(_QWORD *)(a2 + 200);
LABEL_17:
    TxfPushNewTxfVscbQuotaInfo(*(_QWORD *)(a2 + 88), a3, v12);
  }
  return 0LL;
}
