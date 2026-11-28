/*
 * XREFs of Pdcv2ActivationClientDeactivate @ 0x180152D20
 * Callers:
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x18009CECC (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     PdcPortSendMessageSynchronously @ 0x1801537E8 (PdcPortSendMessageSynchronously.c)
 *     PdcAcquireRwLockExclusive2 @ 0x180153BEC (PdcAcquireRwLockExclusive2.c)
 *     PdcReleaseRwLockExclusive2 @ 0x180153CD8 (PdcReleaseRwLockExclusive2.c)
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_DEACTIVATE @ 0x1801546A4 (Pdcv2EventWrite_ACTIVATION_CLIENT_DEACTIVATE.c)
 *     PdcCancelWatchdogAroundClientCall @ 0x1801549B0 (PdcCancelWatchdogAroundClientCall.c)
 *     PdcCreateWatchdogAroundClientCall @ 0x1801549F0 (PdcCreateWatchdogAroundClientCall.c)
 */

__int64 __fastcall Pdcv2ActivationClientDeactivate(int *P)
{
  int *v1; // rbp
  __int64 v2; // rsi
  int v4; // ebx
  __int64 v6; // rcx
  _QWORD *v7; // rcx
  PVOID *v8; // rax
  _BYTE pv[48]; // [rsp+20h] [rbp-338h] BYREF
  _QWORD v10[96]; // [rsp+50h] [rbp-308h] BYREF
  char v11; // [rsp+360h] [rbp+8h] BYREF

  v1 = 0LL;
  v11 = 0;
  v2 = 0LL;
  if ( !P )
  {
    v4 = -1073741585;
    goto LABEL_3;
  }
  v1 = P;
  if ( P[4] != 1094927440 )
  {
    v4 = -1073741585;
LABEL_10:
    v1 = 0LL;
    goto LABEL_3;
  }
  v2 = *((_QWORD *)P + 3);
  if ( *(_DWORD *)v2 == 843138128 )
  {
    PdcCreateWatchdogAroundClientCall(pv);
    PdcAcquireRwLockExclusive2(v2 + 8, &v11);
    if ( *(_DWORD *)(v2 + 4LL * P[12] + 228) )
    {
      memset(v10, 0, sizeof(v10));
      v10[7] = *((_QWORD *)P + 74);
      LODWORD(v10[5]) = 13;
      v4 = PdcPortSendMessageSynchronously(*(_QWORD *)(v2 + 32), v10);
      if ( v4 >= 0 )
      {
        v4 = v10[6];
        if ( SLODWORD(v10[6]) >= 0 )
        {
          v6 = *((_QWORD *)P + 3);
          --*(_DWORD *)(v6 + 4LL * P[12] + 228);
          --*(_DWORD *)(v6 + 224);
          P[4] = 0;
          Pdcv2EventWrite_ACTIVATION_CLIENT_DEACTIVATE(P, v2, 0LL);
          v7 = *(_QWORD **)P;
          if ( *(int **)(*(_QWORD *)P + 8LL) != P || (v8 = (PVOID *)*((_QWORD *)P + 1), *v8 != P) )
            __fastfail(3u);
          *v8 = v7;
          v7[1] = v8;
          P[4] = 0;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          goto LABEL_10;
        }
      }
    }
    else
    {
      v4 = -1073741823;
    }
  }
  else
  {
    v1 = 0LL;
    v4 = -1073741585;
    v2 = 0LL;
  }
LABEL_3:
  if ( v4 < 0 )
    Pdcv2EventWrite_ACTIVATION_CLIENT_DEACTIVATE(v1, v2, (unsigned int)v4);
  if ( v11 )
    PdcReleaseRwLockExclusive2(v2 + 8, &v11);
  PdcCancelWatchdogAroundClientCall(pv);
  return (unsigned int)v4;
}
