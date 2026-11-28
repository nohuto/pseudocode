/*
 * XREFs of ??$ARCBuilder_AddShortcutToCache@PEBGK_N@AppResolverTelemetry@@SAX$$QEAPEBG$$QEAK$$QEA_N@Z @ 0x180184504
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180183024 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall AppResolverTelemetry::ARCBuilder_AddShortcutToCache<unsigned short const *,unsigned long,bool>(
        LPCWSTR *a1,
        __int64 a2,
        __int64 a3)
{
  struct AppResolverLogging *v6; // rax
  TraceLoggingHProvider v7; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  __int64 v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  v6 = AppResolverLogging::Instance();
  if ( **((_DWORD **)v6 + 1) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, *a1);
    v13 = 0;
    v16 = 0;
    v11 = a2;
    v12 = 4;
    v14 = a3;
    v15 = 1;
    LODWORD(v6) = TlgWrite(v7, &unk_180635553, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v6;
}
