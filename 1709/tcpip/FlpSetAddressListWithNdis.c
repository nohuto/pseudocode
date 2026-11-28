/*
 * XREFs of FlpSetAddressListWithNdis @ 0x1C000D380
 * Callers:
 *     FlSetInterface @ 0x1C000D2A0 (FlSetInterface.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C000AF84 (FlpNdisRequest.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 */

__int64 __fastcall FlpSetAddressListWithNdis(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // si
  int v4; // edi
  __int16 v5; // ax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v6; // rcx
  __int64 v8; // [rsp+40h] [rbp-10h] BYREF
  __int64 v9; // [rsp+48h] [rbp-8h]
  int v10; // [rsp+70h] [rbp+20h] BYREF
  PVOID P; // [rsp+78h] [rbp+28h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v3 = 0;
  v4 = -1073741823;
  v5 = *(_WORD *)(v2 + 92);
  P = 0LL;
  v10 = 0;
  v8 = 0LL;
  v9 = 0LL;
  if ( v5 == 2 && (*(_DWORD *)(a1 + 856) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(v2 + 736))(a1, 1LL);
  v6 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 72);
  v8 = *(_QWORD *)(a1 + 200);
  LODWORD(v9) = 1;
  if ( !ExAcquireRundownProtectionCacheAwareEx(v6, 1u)
    || (v3 = 1,
        v4 = (*(__int64 (__fastcall **)(__int64 *, PVOID *, int *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 304LL)
                                                                              + 8LL)
                                                                  + 160LL))(
               &v8,
               &P,
               &v10),
        v4 < 0)
    || (v4 = FlpNdisRequest(a1, 0, 1, 65816, (__int64)P, v10, 0LL), v4 < 0) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13LL,
        &WPP_f9eb3f7cb0f13fc3b26f0078711aff41_Traceguids,
        *(unsigned int *)(a1 + 936),
        v4);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v3 )
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
  return (unsigned int)v4;
}
