/*
 * XREFs of Pdcv2ActivationClientUnregister @ 0x180153084
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002BF0 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002AA70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientU.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006DCC0 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 * Callees:
 *     McGenEventUnregister @ 0x180004E70 (McGenEventUnregister.c)
 *     PdcPortClose @ 0x18015344C (PdcPortClose.c)
 *     PdcAcquireRwLockExclusive2 @ 0x180153BEC (PdcAcquireRwLockExclusive2.c)
 *     PdcReleaseRwLockExclusive2 @ 0x180153CD8 (PdcReleaseRwLockExclusive2.c)
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_UNREGISTER @ 0x180154954 (Pdcv2EventWrite_ACTIVATION_CLIENT_UNREGISTER.c)
 *     PdcCancelWatchdogAroundClientCall @ 0x1801549B0 (PdcCancelWatchdogAroundClientCall.c)
 *     PdcCreateWatchdogAroundClientCall @ 0x1801549F0 (PdcCreateWatchdogAroundClientCall.c)
 */

__int64 __fastcall Pdcv2ActivationClientUnregister(_QWORD *P)
{
  unsigned int v1; // ebx
  HANDLE *v3; // r14
  __int64 v4; // rcx
  char *v5; // rsi
  int *v6; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  _BYTE v10[56]; // [rsp+20h] [rbp-38h] BYREF
  char v11; // [rsp+60h] [rbp+8h] BYREF

  v1 = 0;
  if ( P && *(_DWORD *)P == 843138128 )
  {
    PdcCreateWatchdogAroundClientCall(v10);
    v3 = (HANDLE *)(P + 1);
    PdcAcquireRwLockExclusive2(P + 1, &v11);
    v4 = P[4];
    *((_BYTE *)P + 64) = 0;
    PdcPortClose(v4);
    v5 = (char *)(P + 9);
    while ( *(char **)v5 != v5 )
    {
      v6 = *(int **)v5;
      if ( *(char **)(*(_QWORD *)v5 + 8LL) != v5 || (v7 = *(_QWORD *)v6, *(int **)(*(_QWORD *)v6 + 8LL) != v6) )
        __fastfail(3u);
      *(_QWORD *)v5 = v7;
      *(_QWORD *)(v7 + 8) = v5;
      v8 = *((_QWORD *)v6 + 3);
      --*(_DWORD *)(v8 + 4LL * v6[12] + 228);
      --*(_DWORD *)(v8 + 224);
      v6[4] = 0;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    }
    P[4] = 0LL;
    *(_DWORD *)P = 0;
    Pdcv2EventWrite_ACTIVATION_CLIENT_UNREGISTER(P, 0LL);
    PdcReleaseRwLockExclusive2(P + 1, &v11);
    if ( CloseHandle(*v3) )
      *v3 = 0LL;
    else
      GetLastError();
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( _InterlockedExchangeAdd(&g_RegistrationCount, 0xFFFFFFFF) == 1 )
    {
      EventUnregister(qword_18026C180);
      qword_18026C180 = 0LL;
      dword_18026C160 = 0;
      McGenEventUnregister(PDC_EVENT_PROVIDER_Context);
    }
  }
  else
  {
    v1 = -1073741585;
    Pdcv2EventWrite_ACTIVATION_CLIENT_UNREGISTER(0LL, 3221225711LL);
  }
  PdcCancelWatchdogAroundClientCall(v10);
  return v1;
}
