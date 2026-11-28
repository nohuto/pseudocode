/*
 * XREFs of IPSecAttemptOffload @ 0x1C0224E48
 * Callers:
 *     IPsecStartOffloadWorker @ 0x1C017EB30 (IPsecStartOffloadWorker.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x1C0224F88 (IPSecCheckSaForOffloadProcessing.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C0086C0C (IPSecDeRefItomIf.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecAcquireLockItomIf @ 0x1C017E4C8 (IPSecAcquireLockItomIf.c)
 *     IPSecReleaseLockItomIf @ 0x1C017E54C (IPSecReleaseLockItomIf.c)
 *     IPSecFindAndRefUpInterface @ 0x1C021A53C (IPSecFindAndRefUpInterface.c)
 *     IPSecCanOffloadSa @ 0x1C0224F30 (IPSecCanOffloadSa.c)
 *     IPSecConfirmAndSetOffloadState @ 0x1C0225068 (IPSecConfirmAndSetOffloadState.c)
 *     IPSecPlumbSa @ 0x1C0225914 (IPSecPlumbSa.c)
 *     IPsecStartOffloadHeurestics @ 0x1C0226620 (IPsecStartOffloadHeurestics.c)
 */

__int64 __fastcall IPSecAttemptOffload(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  char CanOffloadSa; // r15
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 *v12; // [rsp+30h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v13; // [rsp+38h] [rbp-18h] BYREF
  char v14; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+38h] BYREF

  v12 = 0LL;
  v15 = 0;
  v14 = 0;
  v3 = IPSecFindAndRefUpInterface(a2, (int)a2, &v12);
  v5 = v12;
  v6 = v3;
  if ( !v3 )
  {
    IPSecAcquireLockItomIf((__int64)v12, &v13);
    CanOffloadSa = IPSecCanOffloadSa(a1, v5, &v15, &v14);
    if ( v14 )
      IPsecStartOffloadHeurestics(v5);
    IPSecReleaseLockItomIf(v7, &v13);
    if ( CanOffloadSa )
    {
      v6 = IPSecPlumbSa(a1, v5, v15);
    }
    else
    {
      v10 = 3LL;
      if ( !v14 )
        v10 = 4LL;
      IPSecConfirmAndSetOffloadState(a1, v9, v10, v5 + 6);
    }
  }
  if ( v5 )
    IPSecDeRefItomIf(v4, (__int64)&v12);
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPSecAttemptOffload");
  return v6;
}
