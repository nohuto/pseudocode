/*
 * XREFs of IdpCheckAndFireStopEvent @ 0x1C022BC34
 * Callers:
 *     IdpCalloutNotifyV4 @ 0x1C022B9B0 (IdpCalloutNotifyV4.c)
 *     IdpCalloutNotifyV6 @ 0x1C022BAB0 (IdpCalloutNotifyV6.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00AC23C (WfpAcquireSpinLock.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IdpDeleteAllStateEntries @ 0x1C022A840 (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C022B13C (IdpQosDeleteAllFlows.c)
 */

void __fastcall IdpCheckAndFireStopEvent(int a1)
{
  int v2; // edi
  int v3; // eax
  int v4; // ecx
  _DWORD *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  WfpAcquireSpinLock(&gIdpCalloutGlobalLock, &LockHandle);
  v3 = gIdpNumV6Filters;
  v4 = gIdpNumV4Filters;
  if ( a1 == 1 )
    v3 = --gIdpNumV6Filters;
  else
    v4 = --gIdpNumV4Filters;
  if ( !v3 && !v4 )
    v2 = 1;
  if ( gWfpPerProContext )
  {
    v5 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v5 == 4 )
      *v5 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 )
  {
    IdpDeleteAllStateEntries();
    IdpQosDeleteAllFlows();
    memset(&gIdpStats, 0, 0x90uLL);
    EtwWrite(gIdpOpEventHandle, &WFP_IPSEC_DOSP_DISABLE_EVENT, 0LL, 0, 0LL);
  }
}
