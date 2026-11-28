/*
 * XREFs of FlUnbindAdapter @ 0x1C0098FD0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     _TlgKeywordOn @ 0x1C007C620 (_TlgKeywordOn.c)
 *     FlpRemoveWolPattern @ 0x1C0084888 (FlpRemoveWolPattern.c)
 *     FlpSerializedNdisRequest @ 0x1C009921C (FlpSerializedNdisRequest.c)
 *     FlpUninitializeProviderInterfaces @ 0x1C009930C (FlpUninitializeProviderInterfaces.c)
 *     FlpNdisRequest @ 0x1C009ACCC (FlpNdisRequest.c)
 *     FlpDestroyClientInterface @ 0x1C009BDF0 (FlpDestroyClientInterface.c)
 *     FlpDestroyInterface @ 0x1C009BE34 (FlpDestroyInterface.c)
 *     FlpRemoveInterface @ 0x1C009C744 (FlpRemoveInterface.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C009C79C (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C009C9D8 (FlpFlushQueuedPmRemoveOids.c)
 *     FlpDeleteInterface @ 0x1C009CA6C (FlpDeleteInterface.c)
 *     _TlgWrite @ 0x1C00B7A28 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     FlpDisableIsolationConfiguration @ 0x1C0179F98 (FlpDisableIsolationConfiguration.c)
 */

__int64 __fastcall FlUnbindAdapter(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  PVOID ***v4; // rcx
  PVOID v5; // rdi
  ULONGLONG v6; // rdx
  const struct _TlgProvider_t *v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // r9
  __int64 v10; // rax
  PVOID **v12; // rax
  PVOID *v13; // rdx
  PVOID **v14; // rdx
  PVOID *v15; // rax
  const struct _TlgProvider_t *v16; // rcx
  const GUID *v17; // r8
  const GUID *v18; // r9
  PVOID P; // [rsp+48h] [rbp-C0h] BYREF
  PVOID *p_P; // [rsp+50h] [rbp-B8h]
  int v21; // [rsp+58h] [rbp-B0h] BYREF
  int v22; // [rsp+5Ch] [rbp-ACh] BYREF
  int v23; // [rsp+60h] [rbp-A8h] BYREF
  int v24; // [rsp+68h] [rbp-A0h] BYREF
  int v25; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v26; // [rsp+70h] [rbp-98h] BYREF
  int v27; // [rsp+74h] [rbp-94h] BYREF
  int v28; // [rsp+78h] [rbp-90h] BYREF
  int v29; // [rsp+80h] [rbp-88h] BYREF
  int v30; // [rsp+88h] [rbp-80h] BYREF
  int v31; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v32; // [rsp+90h] [rbp-78h] BYREF
  int v33; // [rsp+98h] [rbp-70h] BYREF
  int v34; // [rsp+9Ch] [rbp-6Ch] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-68h] BYREF
  char pData[32]; // [rsp+B8h] [rbp-50h] BYREF
  int *v37; // [rsp+D8h] [rbp-30h]
  __int64 v38; // [rsp+E0h] [rbp-28h]
  int *v39; // [rsp+E8h] [rbp-20h]
  __int64 v40; // [rsp+F0h] [rbp-18h]
  int *v41; // [rsp+F8h] [rbp-10h]
  __int64 v42; // [rsp+100h] [rbp-8h]
  int *v43; // [rsp+108h] [rbp+0h]
  __int64 v44; // [rsp+110h] [rbp+8h]
  int *v45; // [rsp+118h] [rbp+10h]
  __int64 v46; // [rsp+120h] [rbp+18h]
  int *v47; // [rsp+128h] [rbp+20h]
  __int64 v48; // [rsp+130h] [rbp+28h]
  int *v49; // [rsp+138h] [rbp+30h]
  __int64 v50; // [rsp+140h] [rbp+38h]
  int *v51; // [rsp+148h] [rbp+40h]
  __int64 v52; // [rsp+150h] [rbp+48h]
  int *v53; // [rsp+158h] [rbp+50h]
  __int64 v54; // [rsp+160h] [rbp+58h]
  int *v55; // [rsp+168h] [rbp+60h]
  __int64 v56; // [rsp+170h] [rbp+68h]
  int *v57; // [rsp+178h] [rbp+70h]
  __int64 v58; // [rsp+180h] [rbp+78h]

  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      43LL,
      &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
      *(unsigned int *)(a2 + 936));
  }
  v3 = *(_QWORD *)(a2 + 32);
  *(_DWORD *)(a2 + 148) |= 8u;
  FlpSerializedNdisRequest((PVOID)a2, 0LL, 0LL);
  if ( (*(_DWORD *)(a2 + 856) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a2 + 32) + 736LL))(a2, 8LL);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 72));
  if ( FlpIsServerSku && *(_BYTE *)(v3 + 760) && *(_DWORD *)(a2 + 844) )
    FlpDisableIsolationConfiguration(a2);
  FlpDeleteInterface(*(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(a2 + 192));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a2 + 192) + 24LL), 0xFFFFFFFF) == 1 )
    FlpDestroyClientInterface();
  FlpFlushQueuedPmRemoveOids(a2);
  if ( *(_DWORD *)(a2 + 764) != 1 && _InterlockedDecrement((volatile signed __int32 *)(a2 + 764)) != 1 )
    KeWaitForSingleObject((PVOID)(a2 + 768), UserRequest, 0, 0, 0LL);
  p_P = &P;
  P = &P;
  RtlAcquireWriteLock(a2 + 40, &LockHandle);
  v4 = (PVOID ***)(a2 + 792);
  while ( *v4 != (PVOID **)v4 )
  {
    v12 = *v4;
    v13 = **v4;
    if ( (*v4)[1] != (PVOID *)v4 || v13[1] != v12 )
      __fastfail(3u);
    *v4 = (PVOID **)v13;
    v13[1] = v4;
    v14 = (PVOID **)p_P;
    *v12 = &P;
    v12[1] = (PVOID *)v14;
    if ( *v14 != &P )
      __fastfail(3u);
    *v14 = (PVOID *)v12;
    p_P = (PVOID *)v12;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  while ( 1 )
  {
    v5 = P;
    if ( P == &P )
      break;
    v15 = *(PVOID **)P;
    if ( *((PVOID **)P + 1) != &P || v15[1] != P )
      __fastfail(3u);
    P = *(PVOID *)P;
    v15[1] = &P;
    FlpRemoveWolPattern(a2, (__int64)v5);
    ExFreePoolWithTag(v5, 0);
  }
  if ( *(_DWORD *)(a2 + 816) )
  {
    v29 = *(_DWORD *)(a2 + 816);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v29, 4, 0LL);
    *(_DWORD *)(a2 + 816) = 0;
  }
  if ( *(_DWORD *)(a2 + 820) )
  {
    v32 = *(_DWORD *)(a2 + 820);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v32, 4, 0LL);
    *(_DWORD *)(a2 + 820) = 0;
  }
  FlpCleanupPortCoalescedWakePatterns(a2);
  if ( *(_DWORD *)(a2 + 832) )
  {
    v23 = *(_DWORD *)(a2 + 832);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v23, 4, 0LL);
    *(_DWORD *)(a2 + 832) = 0;
  }
  if ( (*(_DWORD *)(a2 + 1016) & 0x1000) != 0 && (unsigned int)dword_1C01B7B00 > 5 && TlgKeywordOn(v7, v6) )
  {
    v33 = *(_DWORD *)(a2 + 216);
    v25 = *(_DWORD *)(a2 + 880);
    v31 = *(_DWORD *)(a2 + 884);
    v27 = *(_DWORD *)(a2 + 888);
    v34 = *(_DWORD *)(a2 + 892);
    v21 = *(_DWORD *)(a2 + 896);
    v22 = *(_DWORD *)(a2 + 900);
    v24 = *(_DWORD *)(a2 + 1244);
    v26 = *(_DWORD *)(a2 + 912);
    v28 = *(_DWORD *)(a2 + 916);
    v30 = *(_DWORD *)(a2 + 920);
    v37 = &v33;
    v39 = &v25;
    v41 = &v31;
    v43 = &v27;
    v45 = &v34;
    v47 = &v21;
    v49 = &v22;
    v51 = &v24;
    v53 = &v26;
    v55 = &v28;
    v57 = &v30;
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
    TlgWrite(v16, &unk_1C01911A9, v17, v18, 0xDu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  FlpUninitializeProviderInterfaces(a2);
  v8 = NdisCloseAdapterEx(*(NDIS_HANDLE *)(a2 + 1024));
  v9 = v8;
  if ( v8 == 259 )
  {
    KeWaitForSingleObject((PVOID)(a2 + 120), UserRequest, 0, 0, 0LL);
    v9 = *(unsigned int *)(a2 + 144);
  }
  if ( (int)v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 44LL, &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids, v9);
    }
  }
  else
  {
    v10 = *(_QWORD *)(a2 + 32);
    if ( *(_DWORD *)(a2 + 216) == 15 && *(_WORD *)(v10 + 92) == 23 )
      (*(void (__fastcall **)(__int64))(v10 + 488))(a2);
  }
  FlpRemoveInterface(v3 + 544, a2);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 56), 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((PVOID)a2);
  return 0LL;
}
