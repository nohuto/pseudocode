/*
 * XREFs of Pdcv2ActivationClientDeactivate @ 0x180006884
 * Callers:
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x180006DDC (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 * Callees:
 *     PdcReleaseRwLockExclusive2 @ 0x1800069E0 (PdcReleaseRwLockExclusive2.c)
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_DEACTIVATE @ 0x180006A4C (Pdcv2EventWrite_ACTIVATION_CLIENT_DEACTIVATE.c)
 *     PdcPortSendMessageSynchronously @ 0x180006C34 (PdcPortSendMessageSynchronously.c)
 *     PdcAcquireRwLockExclusive2 @ 0x180006CD4 (PdcAcquireRwLockExclusive2.c)
 *     memset @ 0x180079ADE (memset.c)
 */

__int64 __fastcall Pdcv2ActivationClientDeactivate(int *P)
{
  int *v1; // rbp
  __int64 v2; // rsi
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx
  int **v6; // rax
  _QWORD v8[96]; // [rsp+20h] [rbp-308h] BYREF
  char v9; // [rsp+330h] [rbp+8h] BYREF

  v1 = 0LL;
  v9 = 0;
  v2 = 0LL;
  if ( P )
  {
    v1 = P;
    if ( P[4] != 1094927440 )
    {
      v3 = -1073741585;
LABEL_10:
      v1 = 0LL;
      goto LABEL_11;
    }
    v2 = *((_QWORD *)P + 3);
    if ( *(_DWORD *)v2 == 843138128 )
    {
      PdcAcquireRwLockExclusive2(v2 + 8, &v9);
      if ( *(_DWORD *)(v2 + 4LL * v1[12] + 228) )
      {
        memset(v8, 0, sizeof(v8));
        v8[7] = *((_QWORD *)v1 + 74);
        LODWORD(v8[5]) = 13;
        v3 = PdcPortSendMessageSynchronously(*(_QWORD *)(v2 + 32), v8);
        if ( v3 >= 0 )
        {
          v3 = v8[6];
          if ( SLODWORD(v8[6]) >= 0 )
          {
            v4 = *((_QWORD *)v1 + 3);
            --*(_DWORD *)(v4 + 4LL * v1[12] + 228);
            --*(_DWORD *)(v4 + 224);
            v1[4] = 0;
            Pdcv2EventWrite_ACTIVATION_CLIENT_DEACTIVATE(v1, v2, 0LL);
            v5 = *(_QWORD *)v1;
            v6 = (int **)*((_QWORD *)v1 + 1);
            if ( *(int **)(*(_QWORD *)v1 + 8LL) != v1 || *v6 != v1 )
              __fastfail(3u);
            *v6 = (int *)v5;
            *(_QWORD *)(v5 + 8) = v6;
            v1[4] = 0;
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
            goto LABEL_10;
          }
        }
      }
      else
      {
        v3 = -1073741823;
      }
    }
    else
    {
      v1 = 0LL;
      v3 = -1073741585;
      v2 = 0LL;
    }
  }
  else
  {
    v3 = -1073741585;
  }
LABEL_11:
  if ( v3 < 0 )
    Pdcv2EventWrite_ACTIVATION_CLIENT_DEACTIVATE(v1, v2, (unsigned int)v3);
  if ( v9 )
    PdcReleaseRwLockExclusive2(v2 + 8, &v9);
  return (unsigned int)v3;
}
