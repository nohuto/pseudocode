/*
 * XREFs of FlUnbindAdapter @ 0x1C0001200
 * Callers:
 *     <none>
 * Callees:
 *     FlpRemoveInterface @ 0x1C00013F8 (FlpRemoveInterface.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C0001460 (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpCleanupWolPatternEntries @ 0x1C0001494 (FlpCleanupWolPatternEntries.c)
 *     FlpDeleteInterface @ 0x1C0001590 (FlpDeleteInterface.c)
 *     FlpSerializedNdisRequest @ 0x1C0002444 (FlpSerializedNdisRequest.c)
 *     _TlgWrite @ 0x1C0007274 (_TlgWrite.c)
 *     FlpNdisRequest @ 0x1C000AF84 (FlpNdisRequest.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C00A19DC (FlpUninitializePacketProviderInterface.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00A2460 (FlpFlushQueuedPmRemoveOids.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     FlpDisableIsolationConfiguration @ 0x1C01A0D70 (FlpDisableIsolationConfiguration.c)
 *     FlpDestroyInterface @ 0x1C01A3F4C (FlpDestroyInterface.c)
 */

__int64 __fastcall FlUnbindAdapter(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  const GUID *v5; // r8
  const GUID *v6; // r9
  unsigned int v7; // eax
  __int64 v8; // r9
  volatile signed __int32 *v10; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v11; // rcx
  __int64 v12; // rax
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+58h] [rbp-A8h] BYREF
  int v17; // [rsp+5Ch] [rbp-A4h] BYREF
  int v18; // [rsp+60h] [rbp-A0h] BYREF
  int v19; // [rsp+64h] [rbp-9Ch] BYREF
  int v20; // [rsp+68h] [rbp-98h] BYREF
  int v21; // [rsp+6Ch] [rbp-94h] BYREF
  int v22; // [rsp+70h] [rbp-90h] BYREF
  int v23; // [rsp+74h] [rbp-8Ch] BYREF
  int v24; // [rsp+78h] [rbp-88h] BYREF
  int v25; // [rsp+7Ch] [rbp-84h] BYREF
  int v26; // [rsp+80h] [rbp-80h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp-70h] BYREF
  int *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  int *v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  int *v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  int *v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  int *v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  int *v38; // [rsp+100h] [rbp+0h]
  __int64 v39; // [rsp+108h] [rbp+8h]
  int *v40; // [rsp+110h] [rbp+10h]
  __int64 v41; // [rsp+118h] [rbp+18h]
  int *v42; // [rsp+120h] [rbp+20h]
  __int64 v43; // [rsp+128h] [rbp+28h]
  int *v44; // [rsp+130h] [rbp+30h]
  __int64 v45; // [rsp+138h] [rbp+38h]
  int *v46; // [rsp+140h] [rbp+40h]
  __int64 v47; // [rsp+148h] [rbp+48h]
  int *v48; // [rsp+150h] [rbp+50h]
  __int64 v49; // [rsp+158h] [rbp+58h]

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      44LL,
      &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
      *(unsigned int *)(a2 + 936));
  }
  v3 = *(_QWORD *)(a2 + 32);
  *(_DWORD *)(a2 + 148) |= 8u;
  FlpSerializedNdisRequest((PVOID)a2, 0LL, 0LL);
  if ( (*(_DWORD *)(a2 + 856) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a2 + 32) + 736LL))(a2, 8LL);
  ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 72));
  if ( *(_BYTE *)(v3 + 760) && *(_DWORD *)(a2 + 1336) )
    FlpDisableIsolationConfiguration(a2);
  FlpDeleteInterface(*(PVOID *)(a2 + 192));
  v4 = *(_QWORD *)(a2 + 192);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 24), 0xFFFFFFFF) == 1 )
  {
    v10 = *(volatile signed __int32 **)(v4 + 40);
    if ( _InterlockedExchangeAdd(v10 + 14, 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((PVOID)v10);
    v11 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v4 + 32);
    if ( v11 )
      ExFreeCacheAwareRundownProtection(v11);
    ExFreePoolWithTag((PVOID)v4, 0);
  }
  FlpFlushQueuedPmRemoveOids(a2);
  if ( *(_DWORD *)(a2 + 764) != 1 && _InterlockedDecrement((volatile signed __int32 *)(a2 + 764)) != 1 )
    KeWaitForSingleObject((PVOID)(a2 + 768), UserRequest, 0, 0, 0LL);
  FlpCleanupWolPatternEntries(a2);
  if ( *(_DWORD *)(a2 + 816) )
  {
    v13 = *(_DWORD *)(a2 + 816);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v13, 4, 0LL);
    *(_DWORD *)(a2 + 816) = 0;
  }
  if ( *(_DWORD *)(a2 + 820) )
  {
    v14 = *(_DWORD *)(a2 + 820);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v14, 4, 0LL);
    *(_DWORD *)(a2 + 820) = 0;
  }
  FlpCleanupPortCoalescedWakePatterns(a2);
  if ( *(_DWORD *)(a2 + 832) )
  {
    v15 = *(_DWORD *)(a2 + 832);
    FlpNdisRequest(a2, 0, 1, -50265845, (__int64)&v15, 4, 0LL);
    *(_DWORD *)(a2 + 832) = 0;
  }
  if ( (*(_DWORD *)(a2 + 1012) & 0x1000) != 0
    && hProvider > 5u
    && (qword_1C01EFB60 & 0x200000000000LL) != 0
    && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
  {
    v16 = *(_DWORD *)(a2 + 216);
    v17 = *(_DWORD *)(a2 + 880);
    v18 = *(_DWORD *)(a2 + 884);
    v19 = *(_DWORD *)(a2 + 888);
    v20 = *(_DWORD *)(a2 + 892);
    v21 = *(_DWORD *)(a2 + 896);
    v22 = *(_DWORD *)(a2 + 900);
    v23 = *(_DWORD *)(a2 + 1252);
    v24 = *(_DWORD *)(a2 + 912);
    v25 = *(_DWORD *)(a2 + 916);
    v26 = *(_DWORD *)(a2 + 920);
    v28 = &v16;
    v30 = &v17;
    v32 = &v18;
    v34 = &v19;
    v36 = &v20;
    v38 = &v21;
    v40 = &v22;
    v42 = &v23;
    v44 = &v24;
    v46 = &v25;
    v48 = &v26;
    v29 = 4LL;
    v31 = 4LL;
    v33 = 4LL;
    v35 = 4LL;
    v37 = 4LL;
    v39 = 4LL;
    v41 = 4LL;
    v43 = 4LL;
    v45 = 4LL;
    v47 = 4LL;
    v49 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C30CF, v5, v6, 0xDu, (EVENT_DATA_DESCRIPTOR *)pData);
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
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 45LL, &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids, v8);
    }
  }
  else if ( *(_DWORD *)(a2 + 216) == 15 )
  {
    v12 = *(_QWORD *)(a2 + 32);
    if ( *(_WORD *)(v12 + 92) == 23 )
      (*(void (__fastcall **)(__int64))(v12 + 488))(a2);
  }
  FlpRemoveInterface(v3 + 544, a2);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 56), 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((PVOID)a2);
  return 0LL;
}
