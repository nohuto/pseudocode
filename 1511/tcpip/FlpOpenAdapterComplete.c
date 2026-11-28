/*
 * XREFs of FlpOpenAdapterComplete @ 0x1C009A43C
 * Callers:
 *     FlBindAdapter @ 0x1C0099B90 (FlBindAdapter.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C009ACCC (FlpNdisRequest.c)
 *     FlpNdisRequestUnderReference @ 0x1C009AD68 (FlpNdisRequestUnderReference.c)
 *     FlpInsertInterface @ 0x1C009B034 (FlpInsertInterface.c)
 *     FlpAddInterface @ 0x1C009B08C (FlpAddInterface.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1C009BA04 (FlpModifyTaskOffloadCapabilities.c)
 *     FlpEnableWakeupCapabilities @ 0x1C009BAF0 (FlpEnableWakeupCapabilities.c)
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C009C79C (FlpCleanupPortCoalescedWakePatterns.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00B8A98 (FlpProcessIsolationConfiguration.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 */

__int64 __fastcall FlpOpenAdapterComplete(__int64 a1)
{
  __int64 v1; // rsi
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v3; // rcx
  bool v4; // zf
  int v5; // eax
  int v6; // edi
  unsigned int v7; // r8d
  int v8; // eax
  __int64 v9; // r8
  int v10; // eax
  TraceLoggingHProvider v12; // rcx
  __int64 v13; // rdx
  int v14; // [rsp+60h] [rbp+8h] BYREF
  LARGE_INTEGER v15; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 148) &= ~1u;
  v3 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 64);
  v14 = 0;
  ExReInitializeRundownProtectionCacheAware(v3);
  v4 = *(_DWORD *)(a1 + 992) == 3;
  v5 = *(_DWORD *)(v1 + 4LL * *(unsigned int *)(a1 + 216) + 588);
  *(_DWORD *)(a1 + 216) = v5;
  if ( v4 && *(_WORD *)(v1 + 92) == 2 && (v5 == 9 || (unsigned int)(v5 - 18) <= 1) )
    *(_DWORD *)(a1 + 1016) &= 0xFFFFFFAF;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(v1 + 480))(a1, &v14);
  if ( v6 < 0 )
    goto LABEL_32;
  v7 = *(_DWORD *)(a1 + 952);
  if ( v7 < *(_DWORD *)(v1 + 468) )
  {
    v6 = -1073741823;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        25LL,
        &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
        *(unsigned int *)(a1 + 936),
        v7);
    }
    goto LABEL_32;
  }
  v8 = 40;
  if ( *(_WORD *)(v1 + 92) == 2 )
    v8 = 60;
  v14 += v8;
  v6 = FlpNdisRequestUnderReference(a1, 0, 1, 65807, (__int64)&v14, 4, 0LL);
  if ( v6 < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      v13 = 26LL;
LABEL_44:
      WPP_SF_Dd(
        *((_QWORD *)v12 + 3),
        v13,
        &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
        *(unsigned int *)(a1 + 936),
        v6);
    }
LABEL_18:
    if ( v6 >= 0 )
      return (unsigned int)v6;
    goto LABEL_32;
  }
  v6 = FlpNdisRequestUnderReference(a1, 0, 1, 65806, a1 + 1020, 4, 0LL);
  if ( v6 < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      v13 = 27LL;
      goto LABEL_44;
    }
    goto LABEL_18;
  }
  if ( *(_DWORD *)(a1 + 996) != 24 )
  {
    v10 = FlpEnableWakeupCapabilities(a1);
    v9 = (unsigned int)v10;
    if ( v10 < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        28LL,
        &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
        *(unsigned int *)(a1 + 936),
        v10);
    }
  }
  FlpModifyTaskOffloadCapabilities(a1, a1 + 1064, v9);
  if ( *(_BYTE *)(a1 + 705) == 2
    && (*(_DWORD *)(a1 + 712) & 1) != 0
    && *(_DWORD *)(a1 + 716) >= 0x10u
    && *(_DWORD *)(a1 + 720) >= 0x4Au
    && (unsigned int)(*(_DWORD *)(a1 + 748) - 3) <= 1
    && (*(_BYTE *)(a1 + 760) & 3) == 3
    && (*(_BYTE *)(a1 + 732) & 3) == 3 )
  {
    NetioNcmStoreBaseSupportedSlots();
  }
  v6 = FlpAddInterface(*(PRTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 192));
  if ( v6 >= 0 )
  {
    ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72));
    FlpInsertInterface(*(_QWORD *)(a1 + 32) + 544LL, a1);
    if ( FlpIsServerSku && *(_BYTE *)(v1 + 760) )
    {
      v6 = FlpProcessIsolationConfiguration(a1);
      if ( v6 >= 0 )
        return (unsigned int)v6;
      v6 = 0;
    }
    goto LABEL_18;
  }
LABEL_32:
  if ( (*(_DWORD *)(a1 + 856) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(v1 + 736))(a1, 8LL);
  if ( *(_DWORD *)(a1 + 820) )
  {
    v15.LowPart = *(_DWORD *)(a1 + 820);
    FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v15, 4, 0LL);
    *(_DWORD *)(a1 + 820) = 0;
  }
  FlpCleanupPortCoalescedWakePatterns(a1);
  if ( *(_DWORD *)(a1 + 832) )
  {
    v15.LowPart = *(_DWORD *)(a1 + 832);
    FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v15, 4, 0LL);
    *(_DWORD *)(a1 + 832) = 0;
  }
  if ( NdisCloseAdapterEx(*(NDIS_HANDLE *)(a1 + 1024)) == 259 )
    KeWaitForSingleObject((PVOID)(a1 + 120), UserRequest, 0, 0, 0LL);
  return (unsigned int)v6;
}
