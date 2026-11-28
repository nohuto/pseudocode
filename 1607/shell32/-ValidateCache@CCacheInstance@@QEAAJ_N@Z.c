/*
 * XREFs of ?ValidateCache@CCacheInstance@@QEAAJ_N@Z @ 0x1800FAA6C
 * Callers:
 *     ?GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z @ 0x1800F9CC0 (-GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z.c)
 *     ?_VerifyCacheAndSetHeader@CCacheInstance@@AEAAJXZ @ 0x1800FAB84 (-_VerifyCacheAndSetHeader@CCacheInstance@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x18007C9A0 (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_ValidateCacheObject@CCacheInstance@@AEAAJXZ @ 0x1800FA460 (-_ValidateCacheObject@CCacheInstance@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$ARCManager_InvalidCacheDetected@AEAKAEBK_N_N@AppResolverTelemetry@@SAXAEAKAEBK$$QEA_N2@Z @ 0x18056C1D4 (--$ARCManager_InvalidCacheDetected@AEAKAEBK_N_N@AppResolverTelemetry@@SAXAEAKAEBK$$QEA_N2@Z.c)
 */

__int64 __fastcall CCacheInstance::ValidateCache(CCacheInstance *this, char a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  _DWORD *v6; // rcx
  int v8; // eax
  _DWORD *v9; // rdx
  bool v10; // [rsp+20h] [rbp-18h] BYREF
  bool v11[3]; // [rsp+21h] [rbp-17h] BYREF
  unsigned int v12; // [rsp+24h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *((_QWORD *)this + 1);
  v5 = -2147467259;
  if ( !v4 )
    return v5;
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
  if ( v12 && v12 < *(_DWORD *)(*((_QWORD *)this + 4) + 12LL) )
  {
LABEL_13:
    SHRegSetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
      L"ResetCache",
      1);
    v9 = (_DWORD *)*((_QWORD *)this + 4);
    v10 = v9[2] == 29;
    v11[0] = *v9 == 11316224;
    AppResolverTelemetry::ARCManager_InvalidCacheDetected<unsigned long &,unsigned long const &,bool,bool>(
      &v12,
      v9 + 3,
      v11,
      &v10);
    AppResolverTraceInfo((wchar_t *)L"-ARC: Detected invalid cache. Will force rebuilding cache.");
    return v5;
  }
  v6 = (_DWORD *)*((_QWORD *)this + 4);
  v5 = 0;
  v12 = v6[3];
  if ( *v6 != 11316224 || v6[2] != 29 )
  {
    v5 = -2147467259;
    goto LABEL_13;
  }
  if ( a2 )
  {
    v8 = CCacheInstance::_ValidateCacheObject(this);
    v5 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5B3,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v8);
    if ( (v5 & 0x80000000) != 0 )
      goto LABEL_13;
  }
  return v5;
}
