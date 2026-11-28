/*
 * XREFs of WfpAlepSecureSocketDeleteAsync @ 0x1C0150884
 * Callers:
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C0150440 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepSecureSocketDeleteComplete @ 0x1C0150970 (WfpAlepSecureSocketDeleteComplete.c)
 *     WfpAleRetrieveEngineHandle @ 0x1C015993C (WfpAleRetrieveEngineHandle.c)
 */

__int64 __fastcall WfpAlepSecureSocketDeleteAsync(PSLIST_ENTRY ListEntry)
{
  __int64 v2; // r8
  _SLIST_ENTRY *Next; // rax
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  bool v7; // zf
  _SLIST_ENTRY *v8; // rax
  bool v9; // zf
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0LL;
  if ( !WfpAleRetrieveEngineHandle(&v11) )
  {
    v2 = ALE_GUID_NULL;
    Next = (_SLIST_ENTRY *)(*((_QWORD *)&ListEntry[1].Next + 1) - ALE_GUID_NULL);
    if ( !Next )
      Next = ListEntry[2].Next;
    if ( Next )
    {
      v4 = v11;
      ++LODWORD(ListEntry[1].Next);
      v5 = FwpmSecureSocketDeleteByKeyAsync0(v4, &ListEntry[1].Next + 1, WfpAlepSecureSocketDeleteComplete, ListEntry);
      v7 = v5 == 0;
      if ( v5 < 0 )
      {
        --LODWORD(ListEntry[1].Next);
        v7 = v5 == 0;
      }
      if ( !v7 )
        goto LABEL_15;
      v2 = ALE_GUID_NULL;
    }
    v8 = (_SLIST_ENTRY *)(*((_QWORD *)&ListEntry[2].Next + 1) - v2);
    if ( !v8 )
      v8 = ListEntry[3].Next;
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&ListEntry[1]);
      v5 = FwpmSecureSocketDeleteByKeyAsync0(v11, &ListEntry[2].Next + 1, WfpAlepSecureSocketDeleteComplete, ListEntry);
      v9 = v5 == 0;
      if ( v5 < 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)&ListEntry[1]);
        v9 = v5 == 0;
      }
      if ( !v9 )
LABEL_15:
        WfpReportSysErrorAsNtStatus(v6, (int)"FwpmSecureSocketDeleteByKeyAsync0", v5);
    }
  }
  return WfpAlepSecureSocketDeleteComplete(ListEntry);
}
