/*
 * XREFs of ?StartActivity@ARCManager_CortanaJumplistChangedForItem@AppResolverTelemetry@@QEAAXXZ @ 0x18059F04C
 * Callers:
 *     ?CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z @ 0x18059DE2C (-CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA658 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ @ 0x1800AA780 (-zInternalStart@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x18022A35C (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 */

void __fastcall AppResolverTelemetry::ARCManager_CortanaJumplistChangedForItem::StartActivity(
        AppResolverTelemetry::ARCManager_CortanaJumplistChangedForItem *this)
{
  const struct _TlgProvider_t *v2; // rdi
  __int64 v3; // r8
  const GUID *v4; // rcx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  wil::ActivityBase<0,0,5>::zInternalStart((__int64)this);
  v2 = *(const struct _TlgProvider_t **)(*((_QWORD *)this + 6) + 40LL);
  if ( *(_DWORD *)v2 > 5u )
  {
    v9 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v8 = 4;
    v3 = *((_QWORD *)this + 6);
    if ( !*(_BYTE *)(v3 + 4) || _TlgGuidIsZero((const struct _GUID *)(v3 + 24)) )
      v4 = 0LL;
    TlgWrite(v2, &unk_18064B5D3, (LPCGUID)(v3 + 8), v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)this);
}
