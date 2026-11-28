/*
 * XREFs of IPSecAttemptOffload @ 0x1C02104A4
 * Callers:
 *     IPsecStartOffloadWorker @ 0x1C0178D30 (IPsecStartOffloadWorker.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x1C02105DC (IPSecCheckSaForOffloadProcessing.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0068020 (AleReleaseEndpointLock.c)
 *     IPSecDeRefItomIf @ 0x1C00ACF58 (IPSecDeRefItomIf.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecAcquireLockItomIf @ 0x1C0178754 (IPSecAcquireLockItomIf.c)
 *     IPSecFindAndRefUpInterface @ 0x1C0206584 (IPSecFindAndRefUpInterface.c)
 *     IPSecConfirmAndSetOffloadState @ 0x1C02106B0 (IPSecConfirmAndSetOffloadState.c)
 *     IPSecPlumbSa @ 0x1C0210ED0 (IPSecPlumbSa.c)
 *     IPsecStartOffloadHeurestics @ 0x1C0211B9C (IPsecStartOffloadHeurestics.c)
 *     IPSecCanOffloadV1 @ 0x1C0213A64 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C021417C (IPSecCanOffloadV2.c)
 */

__int64 __fastcall IPSecAttemptOffload(__int64 a1, __int64 *a2)
{
  char v3; // r15
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 *v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rcx
  char v9; // si
  bool v10; // zf
  char CanOffloadV1; // al
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 *v15; // [rsp+30h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+38h] [rbp-18h] BYREF
  char v17; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v18; // [rsp+98h] [rbp+48h] BYREF

  v15 = 0LL;
  v18 = 0;
  v3 = 0;
  v17 = 0;
  v4 = IPSecFindAndRefUpInterface(a2, (int)a2, &v15);
  v6 = v15;
  v7 = v4;
  if ( v4 )
    goto LABEL_20;
  IPSecAcquireLockItomIf((__int64)v15, &v16);
  if ( (*(_DWORD *)(a1 + 464) & 0x40000000) == 0 )
  {
    if ( *(_DWORD *)(a1 + 184) <= 1u
      || (*((_DWORD *)v6 + 16) != 1 ? (v10 = *((_BYTE *)v6 + 81) == 0) : (v10 = *((_DWORD *)v6 + 19) == 0), !v10) )
    {
      v8 = (unsigned int)(*((_DWORD *)v6 + 16) - 1);
      if ( *((_DWORD *)v6 + 16) == 1 )
      {
        v3 = 0;
        CanOffloadV1 = IPSecCanOffloadV1(a1, v6, &v18);
LABEL_13:
        v9 = CanOffloadV1;
        if ( v3 )
          IPsecStartOffloadHeurestics(v6);
        goto LABEL_15;
      }
      if ( *((_DWORD *)v6 + 16) == 2 )
      {
        CanOffloadV1 = IPSecCanOffloadV2(a1, v6, &v18, &v17);
        v3 = v17;
        goto LABEL_13;
      }
    }
  }
  v9 = 0;
LABEL_15:
  AleReleaseEndpointLock(v8, &v16);
  if ( v9 )
  {
    v7 = IPSecPlumbSa(a1, v6, v18);
  }
  else
  {
    v13 = 3LL;
    if ( !v3 )
      v13 = 4LL;
    IPSecConfirmAndSetOffloadState(a1, v12, v13, v6 + 6);
  }
LABEL_20:
  if ( v6 )
    IPSecDeRefItomIf(v5, (__int64)&v15);
  if ( v7 )
    WfpReportErrorIPSec(v7, (int)"IPSecAttemptOffload");
  return v7;
}
