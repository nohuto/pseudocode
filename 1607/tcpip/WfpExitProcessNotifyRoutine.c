/*
 * XREFs of WfpExitProcessNotifyRoutine @ 0x1C0151308
 * Callers:
 *     WfpAleUninitializeProcessNotification @ 0x1C01512E0 (WfpAleUninitializeProcessNotification.c)
 * Callees:
 *     WfpLookupSidTableAndUpdateCount @ 0x1C001CC44 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C001CCC8 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     WfpAleLookupProcessInformation @ 0x1C0068834 (WfpAleLookupProcessInformation.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C014B7E0 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpAlepRemoveProcessInformation @ 0x1C01501F4 (WfpAlepRemoveProcessInformation.c)
 */

__int64 __fastcall WfpExitProcessNotifyRoutine(_LIST_ENTRY *Process)
{
  __int64 result; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v3; // rbx
  int Blink; // edx
  ULONG_PTR *p_Signature; // r8
  _LIST_ENTRY *Flink; // rcx
  int v7; // [rsp+20h] [rbp-18h] BYREF
  ULONG_PTR Signature; // [rsp+28h] [rbp-10h]
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v9; // [rsp+48h] [rbp+10h] BYREF

  result = WfpAleLookupProcessInformation(Process, &v9);
  if ( !result )
  {
    v3 = v9;
    Blink = (int)v9[2].Linkage.Blink;
    p_Signature = &v9[2].Signature;
    Flink = v9[2].Linkage.Flink;
    if ( Blink )
    {
      v7 = WORD1(v9->Linkage.Blink);
      Signature = v9->Signature;
      switch ( Blink )
      {
        case 1:
          WfpLookupSidTableAndUpdateCount(Flink, 0, p_Signature, 0LL);
          break;
        case 2:
          WfpLookupFilePathTableAndUpdateCount((__int64)&v7, 0, p_Signature);
          break;
        case 3:
          WfpLookupSecurityDescriptorAndUpdateCount((PEPROCESS)Process, 0);
          break;
      }
    }
    WfpAlepRemoveProcessInformation(v3);
    return WfpAleDecrementWaitRef((__int64)&v3[3]);
  }
  return result;
}
