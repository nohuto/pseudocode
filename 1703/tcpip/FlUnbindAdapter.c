/*
 * XREFs of FlUnbindAdapter @ 0x1C00B61C0
 * Callers:
 *     <none>
 * Callees:
 *     FlpRemoveWolPattern @ 0x1C007D89C (FlpRemoveWolPattern.c)
 *     FlpNdisRequest @ 0x1C0085B14 (FlpNdisRequest.c)
 *     _TlgKeywordOn @ 0x1C008707C (_TlgKeywordOn.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00AE494 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C00B6414 (FlpUninitializePacketProviderInterface.c)
 *     FlpRemoveInterface @ 0x1C00B6478 (FlpRemoveInterface.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C00B64E0 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpDeleteInterface @ 0x1C00B6514 (FlpDeleteInterface.c)
 *     _TlgWrite @ 0x1C00B6ACC (_TlgWrite.c)
 *     FlpSerializedNdisRequest @ 0x1C00B72C8 (FlpSerializedNdisRequest.c)
 *     FlpDestroyInterface @ 0x1C00B8B70 (FlpDestroyInterface.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     FlpDisableIsolationConfiguration @ 0x1C018F904 (FlpDisableIsolationConfiguration.c)
 */

__int64 __fastcall FlUnbindAdapter(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  PVOID ***v5; // rcx
  PVOID v6; // rdi
  unsigned int v7; // eax
  __int64 v8; // r9
  __int64 v9; // rax
  volatile signed __int32 *v11; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v12; // rcx
  PVOID **v13; // rax
  PVOID *v14; // rdx
  PVOID *v15; // rdx
  PVOID *v16; // rax
  const GUID *v17; // r8
  const GUID *v18; // r9
  PVOID P; // [rsp+40h] [rbp-C0h] BYREF
  PVOID *p_P; // [rsp+48h] [rbp-B8h]
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+58h] [rbp-A8h] BYREF
  int v23; // [rsp+60h] [rbp-A0h] BYREF
  int v24; // [rsp+68h] [rbp-98h] BYREF
  int v25; // [rsp+6Ch] [rbp-94h] BYREF
  int v26; // [rsp+70h] [rbp-90h] BYREF
  int v27; // [rsp+74h] [rbp-8Ch] BYREF
  int v28; // [rsp+78h] [rbp-88h] BYREF
  int v29; // [rsp+7Ch] [rbp-84h] BYREF
  int v30; // [rsp+80h] [rbp-80h] BYREF
  int v31; // [rsp+84h] [rbp-7Ch] BYREF
  int v32; // [rsp+88h] [rbp-78h] BYREF
  int v33; // [rsp+8Ch] [rbp-74h] BYREF
  int v34; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  char pData[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  int *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  int *v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  int *v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  int *v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+118h] [rbp+18h]
  int *v47; // [rsp+120h] [rbp+20h]
  __int64 v48; // [rsp+128h] [rbp+28h]
  int *v49; // [rsp+130h] [rbp+30h]
  __int64 v50; // [rsp+138h] [rbp+38h]
  int *v51; // [rsp+140h] [rbp+40h]
  __int64 v52; // [rsp+148h] [rbp+48h]
  int *v53; // [rsp+150h] [rbp+50h]
  __int64 v54; // [rsp+158h] [rbp+58h]
  int *v55; // [rsp+160h] [rbp+60h]
  __int64 v56; // [rsp+168h] [rbp+68h]
  int *v57; // [rsp+170h] [rbp+70h]
  __int64 v58; // [rsp+178h] [rbp+78h]

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      44LL,
      &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids,
      *(unsigned int *)(a2 + 936));
  }
  v3 = *(_QWORD *)(a2 + 32);
  *(_DWORD *)(a2 + 148) |= 8u;
  FlpSerializedNdisRequest((PVOID)a2, 0LL, 0LL);
  if ( (*(_DWORD *)(a2 + 856) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a2 + 32) + 736LL))(a2, 8LL);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 72));
  if ( *(_BYTE *)(v3 + 760) && *(_DWORD *)(a2 + 844) )
    FlpDisableIsolationConfiguration(a2);
  FlpDeleteInterface(*(PVOID *)(a2 + 192));
  v4 = *(_QWORD *)(a2 + 192);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 24), 0xFFFFFFFF) == 1 )
  {
    v11 = *(volatile signed __int32 **)(v4 + 40);
    if ( _InterlockedExchangeAdd(v11 + 14, 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((PVOID)v11);
    v12 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v4 + 32);
    if ( v12 )
      ExFreeCacheAwareRundownProtection(v12);
    ExFreePoolWithTag((PVOID)v4, 0);
  }
  FlpFlushQueuedPmRemoveOids(a2);
  if ( *(_DWORD *)(a2 + 764) != 1 && _InterlockedDecrement((volatile signed __int32 *)(a2 + 764)) != 1 )
    KeWaitForSingleObject((PVOID)(a2 + 768), UserRequest, 0, 0, 0LL);
  p_P = &P;
  P = &P;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 40), &LockHandle);
  while ( *(_DWORD *)(a2 + 48) )
    ;
  v5 = (PVOID ***)(a2 + 792);
  while ( *v5 != (PVOID **)v5 )
  {
    v13 = *v5;
    v14 = **v5;
    if ( (*v5)[1] != (PVOID *)v5 || v14[1] != v13 )
      __fastfail(3u);
    *v5 = (PVOID **)v14;
    v14[1] = v5;
    v15 = p_P;
    if ( *p_P != &P )
      __fastfail(3u);
    v13[1] = p_P;
    *v13 = &P;
    *v15 = v13;
    p_P = (PVOID *)v13;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  while ( 1 )
  {
    v6 = P;
    if ( P == &P )
      break;
    v16 = *(PVOID **)P;
    if ( *((PVOID **)P + 1) != &P || v16[1] != P )
      __fastfail(3u);
    P = *(PVOID *)P;
    v16[1] = &P;
    FlpRemoveWolPattern(a2, (__int64)v6);
    ExFreePoolWithTag(v6, 0);
  }
  if ( *(_DWORD *)(a2 + 816) )
  {
    v21 = *(_DWORD *)(a2 + 816);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v21, 4, 0LL);
    *(_DWORD *)(a2 + 816) = 0;
  }
  if ( *(_DWORD *)(a2 + 820) )
  {
    v22 = *(_DWORD *)(a2 + 820);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v22, 4, 0LL);
    *(_DWORD *)(a2 + 820) = 0;
  }
  FlpCleanupPortCoalescedWakePatterns(a2);
  if ( *(_DWORD *)(a2 + 832) )
  {
    v23 = *(_DWORD *)(a2 + 832);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v23, 4, 0LL);
    *(_DWORD *)(a2 + 832) = 0;
  }
  if ( (*(_DWORD *)(a2 + 1016) & 0x1000) != 0
    && hProvider > 5u
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    v24 = *(_DWORD *)(a2 + 216);
    v25 = *(_DWORD *)(a2 + 880);
    v26 = *(_DWORD *)(a2 + 884);
    v27 = *(_DWORD *)(a2 + 888);
    v28 = *(_DWORD *)(a2 + 892);
    v29 = *(_DWORD *)(a2 + 896);
    v30 = *(_DWORD *)(a2 + 900);
    v31 = *(_DWORD *)(a2 + 1244);
    v32 = *(_DWORD *)(a2 + 912);
    v33 = *(_DWORD *)(a2 + 916);
    v34 = *(_DWORD *)(a2 + 920);
    v37 = &v24;
    v39 = &v25;
    v41 = &v26;
    v43 = &v27;
    v45 = &v28;
    v47 = &v29;
    v49 = &v30;
    v51 = &v31;
    v53 = &v32;
    v55 = &v33;
    v57 = &v34;
    v38 = 4LL;
    v40 = 4LL;
    v42 = 4LL;
    v44 = 4LL;
    v46 = 4LL;
    v48 = 4LL;
    v50 = 4LL;
    v52 = 4LL;
    v54 = 4LL;
    v56 = 4LL;
    v58 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01AF208, v17, v18, 0xDu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  FlpUninitializePacketProviderInterface(a2);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 64));
  v7 = NdisCloseAdapterEx(*(NDIS_HANDLE *)(a2 + 1024));
  v8 = v7;
  if ( v7 == 259 )
  {
    KeWaitForSingleObject((PVOID)(a2 + 120), UserRequest, 0, 0, 0LL);
    v8 = *(unsigned int *)(a2 + 144);
  }
  if ( (int)v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 45LL, &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids, v8);
    }
  }
  else
  {
    v9 = *(_QWORD *)(a2 + 32);
    if ( *(_DWORD *)(a2 + 216) == 15 && *(_WORD *)(v9 + 92) == 23 )
      (*(void (__fastcall **)(__int64))(v9 + 488))(a2);
  }
  FlpRemoveInterface(v3 + 544, a2);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 56), 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((PVOID)a2);
  return 0LL;
}
