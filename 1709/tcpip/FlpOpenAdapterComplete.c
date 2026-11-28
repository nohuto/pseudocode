/*
 * XREFs of FlpOpenAdapterComplete @ 0x1C000B028
 * Callers:
 *     FlBindAdapter @ 0x1C0007730 (FlBindAdapter.c)
 * Callees:
 *     FlpCleanupPortCoalescedWakePatterns @ 0x1C0001460 (FlpCleanupPortCoalescedWakePatterns.c)
 *     _TlgWrite @ 0x1C0007274 (_TlgWrite.c)
 *     FlpInsertInterface @ 0x1C0007BA8 (FlpInsertInterface.c)
 *     FlpProcessIsolationConfiguration @ 0x1C0007D58 (FlpProcessIsolationConfiguration.c)
 *     FlpAddInterface @ 0x1C0007EB4 (FlpAddInterface.c)
 *     FlpEnableWakeupCapabilities @ 0x1C0008134 (FlpEnableWakeupCapabilities.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x1C0009EE8 (FlpModifyTaskOffloadCapabilities.c)
 *     FlpNdisRequest @ 0x1C000AF84 (FlpNdisRequest.c)
 *     FlpNdisRequestUnderReference @ 0x1C000B308 (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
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
  int v9; // r8d
  const GUID *v10; // r8
  const GUID *v11; // r9
  PDEVICE_OBJECT v13; // rcx
  __int64 v14; // rdx
  unsigned __int16 v15; // [rsp+40h] [rbp-39h] BYREF
  int v16; // [rsp+48h] [rbp-31h] BYREF
  int v17; // [rsp+50h] [rbp-29h] BYREF
  int v18; // [rsp+54h] [rbp-25h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-19h] BYREF
  int *v20; // [rsp+80h] [rbp+7h]
  __int64 v21; // [rsp+88h] [rbp+Fh]
  int *v22; // [rsp+90h] [rbp+17h]
  __int64 v23; // [rsp+98h] [rbp+1Fh]

  v1 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 148) &= ~1u;
  v3 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 64);
  v17 = 0;
  ExReInitializeRundownProtectionCacheAware(v3);
  v4 = *(_DWORD *)(a1 + 992) == 3;
  v5 = *(_DWORD *)(v1 + 4LL * *(unsigned int *)(a1 + 216) + 588);
  *(_DWORD *)(a1 + 216) = v5;
  if ( v4 && *(_WORD *)(v1 + 92) == 2 && (v5 == 9 || (unsigned int)(v5 - 18) <= 1) )
    *(_DWORD *)(a1 + 1012) &= 0xFFFFFFAF;
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(v1 + 480))(a1, &v17);
  if ( v6 < 0 )
    goto LABEL_37;
  v7 = *(_DWORD *)(a1 + 952);
  if ( v7 < *(_DWORD *)(v1 + 468) )
  {
    v6 = -1073741823;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        26LL,
        &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
        *(unsigned int *)(a1 + 936),
        v7);
    }
    goto LABEL_37;
  }
  v8 = 60;
  if ( *(_WORD *)(v1 + 92) != 2 )
    v8 = 40;
  v17 += v8;
  v6 = FlpNdisRequestUnderReference(a1, 0, 1, 65807, (__int64)&v17, 4, 0LL);
  if ( v6 < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
    {
      goto LABEL_27;
    }
    v14 = 27LL;
LABEL_49:
    WPP_SF_Dd(
      *((_QWORD *)v13 + 3),
      v14,
      &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
      *(unsigned int *)(a1 + 936),
      v6);
    goto LABEL_27;
  }
  v6 = FlpNdisRequestUnderReference(a1, 0, 1, 65806, a1 + 1016, 4, 0LL);
  if ( v6 < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) == 0 )
    {
      goto LABEL_27;
    }
    v14 = 28LL;
    goto LABEL_49;
  }
  if ( *(_DWORD *)(a1 + 996) != 24 )
  {
    v9 = FlpEnableWakeupCapabilities(a1);
    if ( v9 < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        29LL,
        &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids,
        *(unsigned int *)(a1 + 936),
        v9);
    }
  }
  FlpModifyTaskOffloadCapabilities(a1, a1 + 1064);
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
    if ( *(_BYTE *)(v1 + 760) )
    {
      v6 = FlpProcessIsolationConfiguration(a1);
      if ( v6 < 0 )
        v6 = 0;
    }
    if ( !*(_DWORD *)(a1 + 216) && !*(_BYTE *)(a1 + 1208) && !*(_BYTE *)(a1 + 1209) && !*(_DWORD *)(a1 + 1336) )
    {
      v15 = 0;
      if ( (int)FlpNdisRequestUnderReference(a1, 0, 0, 65808, (__int64)&v15, 2, 0LL) >= 0 && v15 >= 0x61Eu )
      {
        *(_BYTE *)(a1 + 92) = 1;
        if ( hProvider > 5u
          && (qword_1C01EFB60 & 0x200000000000LL) != 0
          && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
        {
          v18 = *(_DWORD *)(a1 + 936);
          v16 = *(_DWORD *)(a1 + 1004);
          v20 = &v18;
          v22 = &v16;
          v21 = 4LL;
          v23 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C32FC, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
LABEL_27:
    if ( v6 >= 0 )
      return (unsigned int)v6;
  }
LABEL_37:
  if ( (*(_DWORD *)(a1 + 856) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(v1 + 736))(a1, 8LL);
  if ( *(_DWORD *)(a1 + 820) )
  {
    v16 = *(_DWORD *)(a1 + 820);
    FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v16, 4, 0LL);
    *(_DWORD *)(a1 + 820) = 0;
  }
  FlpCleanupPortCoalescedWakePatterns(a1);
  if ( *(_DWORD *)(a1 + 832) )
  {
    v16 = *(_DWORD *)(a1 + 832);
    FlpNdisRequest(a1, 0, 1, -50265845, (__int64)&v16, 4, 0LL);
    *(_DWORD *)(a1 + 832) = 0;
  }
  if ( NdisCloseAdapterEx(*(NDIS_HANDLE *)(a1 + 1024)) == 259 )
    KeWaitForSingleObject((PVOID)(a1 + 120), UserRequest, 0, 0, 0LL);
  return (unsigned int)v6;
}
