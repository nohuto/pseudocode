/*
 * XREFs of WfpVpnHandleFlowDelete @ 0x1C014D2EC
 * Callers:
 *     WfpVpnCalloutFlowDeleteV6 @ 0x1C014CF80 (WfpVpnCalloutFlowDeleteV6.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C014B154 (WfpDecrementTriggerCountAndQ.c)
 */

void __fastcall WfpVpnHandleFlowDelete(int a1, __int64 *a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rcx
  __int64 **v6; // rax
  _QWORD v7[8]; // [rsp+20h] [rbp-40h] BYREF
  struct _LOCK_STATE_EX v8; // [rsp+70h] [rbp+10h] BYREF
  __int64 *v9; // [rsp+78h] [rbp+18h] BYREF

  v9 = a2;
  LODWORD(v7[0]) = 0;
  memset(&v7[1], 0, 0x38uLL);
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v8);
  if ( a1 == vpnFlowCalloutIdv4 )
  {
    if ( a2[35] != qword_1C01D3760 )
      goto LABEL_9;
    LODWORD(vpnFlowTriggerCountv4) = vpnFlowTriggerCountv4 - 1;
    HIDWORD(v7[4]) = 16;
LABEL_7:
    v7[6] = a2 + 3;
    v7[7] = a2 + 19;
    goto LABEL_8;
  }
  if ( a1 == vpnFlowCalloutIdv6 )
  {
    if ( a2[35] != qword_1C01D3750 )
      goto LABEL_9;
    LODWORD(vpnFlowTriggerCountv6) = vpnFlowTriggerCountv6 - 1;
    HIDWORD(v7[4]) = 28;
    goto LABEL_7;
  }
LABEL_8:
  LODWORD(v7[0]) = 10;
  LOBYTE(v7[5]) = *((_BYTE *)a2 + 18);
  WfpDecrementTriggerCountAndQ(v4, (__int64)v7, 1);
LABEL_9:
  if ( *((_BYTE *)a2 + 16) )
  {
    v5 = (__int64 *)*a2;
    v6 = (__int64 **)a2[1];
    if ( *(__int64 **)(*a2 + 8) != a2 || *v6 != a2 )
      __fastfail(3u);
    *v6 = v5;
    v5[1] = (__int64)v6;
  }
  WfpPoolFree((void **)&v9);
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v8);
}
