/*
 * XREFs of IPsecHandleAuthFailureInbound @ 0x1C0215970
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C017F1C0 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C017F3E0 (IpSecEspDecryptInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C021E664 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecAhCompleteInbound @ 0x1C021F118 (IpSecAhCompleteInbound.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     WfpGetTickCount @ 0x1C007AC98 (WfpGetTickCount.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C015A814 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C017E6E0 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecAuditEvent @ 0x1C017FE00 (IPSecAuditEvent.c)
 */

__int64 __fastcall IPsecHandleAuthFailureInbound(__int64 a1)
{
  unsigned int v1; // edx
  __int64 v2; // rsi
  __int64 CurrentSecurityInfo; // rax
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // rdi
  _QWORD *v7; // rax
  unsigned __int64 TickCount; // rax
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 *v11; // rax
  int v13; // [rsp+30h] [rbp-38h] BYREF
  __int128 v14; // [rsp+34h] [rbp-34h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-20h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  v2 = *(_QWORD *)(a1 + 8);
  v14 = 0uLL;
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(v2, v1);
  v13 = *(_DWORD *)(v4 + 336);
  if ( v13 == 4 )
    LODWORD(v14) = *(_DWORD *)(v4 + 340);
  else
    v14 = *(_OWORD *)(v4 + 340);
  IPSecAuditEvent(&v13, *(_DWORD *)(CurrentSecurityInfo + 4), 0x1360u);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 456), &LockHandle);
  v5 = v2 + 896;
  if ( !*(_QWORD *)(v2 + 896) )
  {
    v6 = WfpPoolAllocNonPaged(0x18uLL, 0x70687449u, (_QWORD *)(v2 + 896));
    if ( v6 )
      goto LABEL_12;
    v7 = *(_QWORD **)v5;
    *v7 = 0LL;
    v7[1] = 0LL;
    v7[2] = 0LL;
  }
  TickCount = WfpGetTickCount();
  v9 = TickCount;
  v10 = (TickCount - *(_QWORD *)(*(_QWORD *)v5 + 8LL)) / 0x3E8;
  if ( (unsigned int)v10 > 2 )
    *(_DWORD *)(*(_QWORD *)v5 + 16LL) = 0;
  ++*(_DWORD *)(*(_QWORD *)v5 + 16LL);
  *(_QWORD *)(*(_QWORD *)v5 + 8LL) = TickCount;
  v11 = *(unsigned __int64 **)v5;
  if ( *(_DWORD *)(*(_QWORD *)v5 + 16LL) > 0x64u )
  {
    *(_DWORD *)(v2 + 464) |= 0x80000000;
    *v11 = v9;
    *(_DWORD *)(*(_QWORD *)v5 + 16LL) = 0;
  }
  v6 = WfpReportAppErrorAsNtStatus(v10, (int)"IPsecHandleAuthFailureInbound", -1070202874);
LABEL_12:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPsecHandleAuthFailureInbound");
  return v6;
}
