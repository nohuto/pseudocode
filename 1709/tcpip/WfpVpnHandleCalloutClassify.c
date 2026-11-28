/*
 * XREFs of WfpVpnHandleCalloutClassify @ 0x1C0156D2C
 * Callers:
 *     WfpVpnCalloutClassifyV4 @ 0x1C01568A0 (WfpVpnCalloutClassifyV4.c)
 *     WfpVpnCalloutClassifyV6 @ 0x1C01569D0 (WfpVpnCalloutClassifyV6.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall WfpVpnHandleCalloutClassify(UINT64 flowId, UINT16 a2, UINT32 a3, UINT64 a4, _DWORD *a5)
{
  __int64 v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // rax
  _QWORD v13[8]; // [rsp+20h] [rbp-40h] BYREF
  struct _LOCK_STATE_EX v14; // [rsp+88h] [rbp+28h] BYREF

  LODWORD(v13[0]) = 0;
  memset(&v13[1], 0, 0x38uLL);
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v14);
  v9 = qword_1C01FAB28;
  if ( a2 == 52 )
    v9 = qword_1C01FAB38;
  *(_QWORD *)(a4 + 280) = v9;
  v10 = FwpsFlowAssociateContext0(flowId, a2, a3, a4);
  if ( !v10 )
  {
    v13[6] = a4 + 24;
    LODWORD(v13[0]) = 9;
    v13[7] = a4 + 152;
    ++*a5;
    v13[4] = (unsigned int)++globalTriggerCount | 0x1000000000LL;
    if ( a2 != 52 )
      HIDWORD(v13[4]) = 28;
    LOBYTE(v13[5]) = *(_BYTE *)(a4 + 18);
    FwppLogVpnEvent(v13);
    v11 = qword_1C01F86B8;
    if ( *(__int64 **)(qword_1C01F86B8 + 8) != &qword_1C01F86B8 )
      __fastfail(3u);
    *(_QWORD *)a4 = qword_1C01F86B8;
    *(_QWORD *)(a4 + 8) = &qword_1C01F86B8;
    *(_QWORD *)(v11 + 8) = a4;
    qword_1C01F86B8 = a4;
    *(_BYTE *)(a4 + 16) = 1;
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v14);
  return v10;
}
