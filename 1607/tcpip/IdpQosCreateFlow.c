/*
 * XREFs of IdpQosCreateFlow @ 0x1C0216098
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x1C021628C (IdpQosCreateOrRefFlow.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00190EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0019134 (WfpHashtableInsert.c)
 *     WfpGetTickCount @ 0x1C0079D50 (WfpGetTickCount.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C0157810 (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C015786C (WfpFreeToNPagedLookAsideList.c)
 *     WfpHashtableRemove @ 0x1C0157B9C (WfpHashtableRemove.c)
 *     WfpStartTimer @ 0x1C0157C90 (WfpStartTimer.c)
 *     IdpQosComputeHashSignature @ 0x1C0216064 (IdpQosComputeHashSignature.c)
 *     IdpQosCreatePacerHandle @ 0x1C0216328 (IdpQosCreatePacerHandle.c)
 *     IdpQosIsPerIPFlow @ 0x1C021668C (IdpQosIsPerIPFlow.c)
 */

__int64 __fastcall IdpQosCreateFlow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rbx
  int v7; // r15d
  int IsPerIPFlow; // r14d
  unsigned __int64 v9; // rcx
  __int64 PacerHandle; // rdi
  __int64 v12; // rax
  __int64 v13; // rcx
  void *v14; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0LL;
  v14 = 0LL;
  v7 = 0;
  IsPerIPFlow = IdpQosIsPerIPFlow(a1, a2, a3, a4);
  if ( IsPerIPFlow && (v9 = *(unsigned int *)(a2 + 56), qword_1C01CB9A8 >= v9) )
  {
    PacerHandle = WfpReportAppErrorAsNtStatus(v9, (int)"IdpQosCreateFlow", -1070170106);
    if ( !PacerHandle )
      return PacerHandle;
  }
  else
  {
    v12 = WfpAllocFromNPagedLookasideList(&gIdpQosFlowLookaside, &v14);
    v4 = (char *)v14;
    PacerHandle = v12;
    if ( !v12 )
    {
      memset(v14, 0, 0x108uLL);
      *((_OWORD *)v4 + 14) = *(_OWORD *)a1;
      *((_QWORD *)v4 + 30) = *(_QWORD *)(a1 + 16);
      *((_DWORD *)v4 + 62) = *(_DWORD *)(a1 + 24);
      if ( IsPerIPFlow )
      {
        *((_QWORD *)v4 + 24) = WfpGetTickCount();
        *((_DWORD *)v4 + 50) = *(_DWORD *)(a2 + 4);
        *((_DWORD *)v4 + 52) = 2;
      }
      else
      {
        *((_DWORD *)v4 + 52) = 1;
        *((_DWORD *)v4 + 51) = 1;
      }
      *((_QWORD *)v4 + 2) = IdpQosComputeHashSignature();
      PacerHandle = WfpHashtableInsert(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v4);
      if ( !PacerHandle )
      {
        v7 = 1;
        WfpRestructureHashtable(&gIdpQosFlowTable);
        LOBYTE(v13) = *(_BYTE *)a1;
        PacerHandle = IdpQosCreatePacerHandle(v13, *(unsigned int *)(a1 + 4), v4 + 216);
        if ( !PacerHandle )
        {
          if ( !IsPerIPFlow )
            return PacerHandle;
          PacerHandle = WfpStartTimer(
                          (__int64)&IdpQosVerifyPerIPIdleCallback,
                          *((_DWORD *)v4 + 50),
                          (_LIST_ENTRY *)v4,
                          gIdpTimerManager,
                          (PKTIMER)(v4 + 24));
          if ( !PacerHandle )
          {
            _InterlockedIncrement64(&qword_1C01CB9A8);
            return PacerHandle;
          }
        }
      }
    }
  }
  if ( v4 )
  {
    if ( v7 )
      WfpHashtableRemove(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v4);
    if ( *((_QWORD *)v4 + 27) )
      NetioDeleteQoSFlow();
    WfpFreeToNPagedLookAsideList(&gIdpQosFlowLookaside, &v14);
  }
  if ( PacerHandle )
    WfpReportError(PacerHandle, (int)"IdpQosCreateFlow");
  return PacerHandle;
}
