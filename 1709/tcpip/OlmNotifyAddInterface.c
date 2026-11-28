/*
 * XREFs of OlmNotifyAddInterface @ 0x1C0008A40
 * Callers:
 *     TcpNlClientAddInterface @ 0x1C000A840 (TcpNlClientAddInterface.c)
 * Callees:
 *     OlmUpdateTcpInterfaceParameters @ 0x1C00063F4 (OlmUpdateTcpInterfaceParameters.c)
 *     OlmQueryNsiForTcpInterfaceParameters @ 0x1C00088C4 (OlmQueryNsiForTcpInterfaceParameters.c)
 *     OlmSearchInterface @ 0x1C0008A14 (OlmSearchInterface.c)
 *     OlmConnectionOffloadUpdateTimers @ 0x1C0008D14 (OlmConnectionOffloadUpdateTimers.c)
 *     OlmRssUpdateTimers @ 0x1C0008D94 (OlmRssUpdateTimers.c)
 *     OlmActivateAfInterface @ 0x1C000A868 (OlmActivateAfInterface.c)
 *     _OlmReferenceInterface @ 0x1C000B864 (_OlmReferenceInterface.c)
 *     OlmQuerySetRscCapabilities @ 0x1C000F040 (OlmQuerySetRscCapabilities.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

void __fastcall OlmNotifyAddInterface(__int64 a1, void *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  unsigned int (__fastcall *v9)(__int64, void *, struct _NDIS_DRIVER_OPTIONAL_HANDLERS *); // rax
  KIRQL v10; // r14
  PVOID *v11; // rax
  __int64 v12; // rdi
  PVOID PoolWithTag; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rax
  KIRQL v18; // bl
  KIRQL v19; // al
  __int64 *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // [rsp+68h] [rbp+10h] BYREF
  __int16 v24; // [rsp+6Ch] [rbp+14h]

  v6 = *(_QWORD *)(a3 + 16);
  v23 = -1;
  v24 = -1;
  if ( (int)OlmQueryNsiForTcpInterfaceParameters(v6, (__int64)&v23) < 0 )
  {
    v23 = -1;
    v24 = -1;
  }
  ExAcquireFastMutex(&InterfaceListMutex);
  if ( a2 )
  {
    v9 = *(unsigned int (__fastcall **)(__int64, void *, struct _NDIS_DRIVER_OPTIONAL_HANDLERS *))(*(_QWORD *)(a1 + 48)
                                                                                                 + 368LL);
    if ( !v9 || v9(a3, a2, &TcpOffloadClientHandlers) == -1073741637 )
      NdisSetOptionalHandlers(a2, &TcpOffloadClientHandlers);
  }
  v10 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v11 = OlmSearchInterface(*(_DWORD *)(a3 + 8));
  v12 = (__int64)v11;
  if ( v11 )
  {
    OlmActivateAfInterface((_DWORD)v11, a1, a3, (_DWORD)a2, a4);
    OlmReferenceInterface(v12, 3817LL);
    *(_QWORD *)(a3 + 24) = v12;
    KeReleaseSpinLockFromDpcLevel(&InterfaceListLock);
    OlmRssUpdateTimers();
    OlmConnectionOffloadUpdateTimers();
    KeLowerIrql(v10);
    ExReleaseFastMutex(&InterfaceListMutex);
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v10);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x2C8uLL, 0x496D6C4Fu);
    v12 = (__int64)PoolWithTag;
    if ( !PoolWithTag )
    {
      ExReleaseFastMutex(&InterfaceListMutex);
      return;
    }
    memset(PoolWithTag, 0, 0x2C8uLL);
    *(_DWORD *)(v12 + 320) = 1;
    *(_DWORD *)(v12 + 336) = 0;
    *(_DWORD *)(v12 + 164) = *(_DWORD *)(a3 + 8);
    v14 = *(_QWORD *)(a3 + 16);
    *(_DWORD *)(v12 + 168) |= 8u;
    *(_QWORD *)(v12 + 16) = v14;
    KeInitializeSpinLock((PKSPIN_LOCK)(v12 + 24));
    v15 = v12 + 376;
    v16 = 7LL;
    do
    {
      *(_DWORD *)(v15 + 16) = 0;
      v17 = (_QWORD *)(v15 + 168);
      *(_QWORD *)(v15 + 8) = v15;
      *(_QWORD *)v15 = v15;
      *(_DWORD *)(v15 + 184) = 0;
      *(_QWORD *)(v15 + 176) = v15 + 168;
      v15 += 24LL;
      *v17 = v17;
      --v16;
    }
    while ( v16 );
    OlmActivateAfInterface(v12, a1, a3, (_DWORD)a2, a4);
    *(_QWORD *)(a3 + 24) = v12;
    *(_QWORD *)(v12 + 368) = 0LL;
    *(_QWORD *)(v12 + 360) = 0LL;
    OlmQuerySetRscCapabilities(v12, a1, a3, 0LL);
    v18 = KfRaiseIrql(2u);
    OlmRssUpdateTimers();
    OlmConnectionOffloadUpdateTimers();
    KeLowerIrql(v18);
    *(_DWORD *)(v12 + 144) = 13107202;
    *(_WORD *)(v12 + 148) = 0;
    OlmUpdateTcpInterfaceParameters(v12, (__int16 *)&v23);
    v19 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
    v20 = (__int64 *)qword_1C01F6338;
    if ( *(PVOID **)qword_1C01F6338 != &InterfaceList )
      __fastfail(3u);
    *(_QWORD *)v12 = &InterfaceList;
    *(_QWORD *)(v12 + 8) = v20;
    *v20 = v12;
    qword_1C01F6338 = v12;
    KeReleaseSpinLock(&InterfaceListLock, v19);
    ExReleaseFastMutex(&InterfaceListMutex);
  }
  v21 = *(unsigned __int16 *)(a1 + 24);
  v22 = 32LL;
  if ( (_WORD)v21 != 2 )
    v22 = 88LL;
  (*(void (__fastcall **)(__int64, _QWORD, __int64))TcpRssControl)(v21, *(unsigned int *)(a3 + 8), v12 + v22);
}
