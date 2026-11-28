/*
 * XREFs of OlmNotifyAddInterface @ 0x1C00A2090
 * Callers:
 *     TcpNlClientAddInterface @ 0x1C00A1F70 (TcpNlClientAddInterface.c)
 * Callees:
 *     TcpInitializeOffloadInterface @ 0x1C009F120 (TcpInitializeOffloadInterface.c)
 *     OlmQuerySetRscCapabilities @ 0x1C009F1B4 (OlmQuerySetRscCapabilities.c)
 *     OlmUpdateTcpInterfaceParameters @ 0x1C009F320 (OlmUpdateTcpInterfaceParameters.c)
 *     OlmQueryNsiForTcpInterfaceParameters @ 0x1C00A1F88 (OlmQueryNsiForTcpInterfaceParameters.c)
 *     OlmConnectionOffloadUpdateTimers @ 0x1C00A2354 (OlmConnectionOffloadUpdateTimers.c)
 *     OlmRssUpdateTimers @ 0x1C00A246C (OlmRssUpdateTimers.c)
 *     OlmActivateAfInterface @ 0x1C00A26F4 (OlmActivateAfInterface.c)
 *     _OlmReferenceInterface @ 0x1C00A9A84 (_OlmReferenceInterface.c)
 *     OlmSearchInterface @ 0x1C00A9B38 (OlmSearchInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void __fastcall OlmNotifyAddInterface(__int64 a1, void *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  KIRQL v9; // di
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rbx
  PVOID PoolWithTag; // rax
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  _QWORD *v19; // rax
  KIRQL v20; // bl
  KIRQL v21; // al
  __int64 *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // [rsp+68h] [rbp+10h] BYREF
  __int16 v26; // [rsp+6Ch] [rbp+14h]

  v6 = *(_QWORD *)(a3 + 16);
  v25 = -1;
  v26 = -1;
  if ( (int)OlmQueryNsiForTcpInterfaceParameters(v6, &v25) < 0 )
  {
    v25 = -1;
    v26 = -1;
  }
  ExAcquireFastMutex(&InterfaceListMutex);
  if ( a2 )
    TcpInitializeOffloadInterface(a2, a1, a3);
  v9 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v12 = OlmSearchInterface(*(unsigned int *)(a3 + 8), v10, v11);
  v13 = v12;
  if ( v12 )
  {
    OlmActivateAfInterface(v12, a1, a3, (_DWORD)a2, a4);
    OlmReferenceInterface(v13, 3789LL);
    *(_QWORD *)(a3 + 24) = v13;
    KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
    OlmRssUpdateTimers();
    OlmConnectionOffloadUpdateTimers();
    KeLowerIrql(v9);
    ExReleaseFastMutex(&InterfaceListMutex);
    v23 = *(unsigned __int16 *)(a1 + 24);
    v24 = v13 + 32;
    if ( (_WORD)v23 != 2 )
      v24 = v13 + 88;
    goto LABEL_12;
  }
  KeReleaseSpinLock(&InterfaceListLock, v9);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x2D0uLL, 0x496D6C4Fu);
  v15 = (__int64)PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x2D0uLL);
    *(_DWORD *)(v15 + 332) = 1;
    *(_DWORD *)(v15 + 344) = 0;
    *(_DWORD *)(v15 + 164) = *(_DWORD *)(a3 + 8);
    v16 = *(_QWORD *)(a3 + 16);
    *(_DWORD *)(v15 + 168) |= 8u;
    *(_QWORD *)(v15 + 16) = v16;
    KeInitializeSpinLock((PKSPIN_LOCK)(v15 + 24));
    v17 = v15 + 384;
    v18 = 7LL;
    do
    {
      *(_DWORD *)(v17 + 16) = 0;
      v19 = (_QWORD *)(v17 + 168);
      *(_QWORD *)(v17 + 8) = v17;
      *(_QWORD *)v17 = v17;
      *(_DWORD *)(v17 + 184) = 0;
      *(_QWORD *)(v17 + 176) = v17 + 168;
      v17 += 24LL;
      *v19 = v19;
      --v18;
    }
    while ( v18 );
    OlmActivateAfInterface(v15, a1, a3, (_DWORD)a2, a4);
    *(_QWORD *)(a3 + 24) = v15;
    *(_QWORD *)(v15 + 376) = 0LL;
    *(_QWORD *)(v15 + 368) = 0LL;
    OlmQuerySetRscCapabilities(v15, a1, a3, 0LL);
    v20 = KfRaiseIrql(2u);
    OlmRssUpdateTimers();
    OlmConnectionOffloadUpdateTimers();
    KeLowerIrql(v20);
    *(_DWORD *)(v15 + 144) = 13107202;
    *(_WORD *)(v15 + 148) = 0;
    OlmUpdateTcpInterfaceParameters(v15, (__int16 *)&v25);
    v21 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
    v22 = (__int64 *)qword_1C01CF428;
    if ( *(PVOID **)qword_1C01CF428 != &InterfaceList )
      __fastfail(3u);
    *(_QWORD *)v15 = &InterfaceList;
    *(_QWORD *)(v15 + 8) = v22;
    *v22 = v15;
    qword_1C01CF428 = v15;
    KeReleaseSpinLock(&InterfaceListLock, v21);
    ExReleaseFastMutex(&InterfaceListMutex);
    v23 = *(unsigned __int16 *)(a1 + 24);
    v24 = v15 + 32;
    if ( (_WORD)v23 != 2 )
      v24 = v15 + 88;
LABEL_12:
    (*(void (__fastcall **)(__int64, _QWORD, __int64))TcpRssControl)(v23, *(unsigned int *)(a3 + 8), v24);
    return;
  }
  ExReleaseFastMutex(&InterfaceListMutex);
}
