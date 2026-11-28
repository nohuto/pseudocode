/*
 * XREFs of ??$ARCManager_InvalidCacheDetected@AEAKAEBK_N_N@AppResolverTelemetry@@SAXAEAKAEBK$$QEA_N2@Z @ 0x18056C1D4
 * Callers:
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800F780C (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?ValidateCache@CCacheInstance@@QEAAJ_N@Z @ 0x1800FAA6C (-ValidateCache@CCacheInstance@@QEAAJ_N@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

char __fastcall AppResolverTelemetry::ARCManager_InvalidCacheDetected<unsigned long &,unsigned long const &,bool,bool>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  struct AppResolverLogging *v8; // rax
  const struct _TlgProvider_t *v9; // rcx
  const struct _TlgProvider_t *v10; // rcx
  _BYTE pData[32]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v13; // [rsp+58h] [rbp+7h]
  __int64 v14; // [rsp+60h] [rbp+Fh]
  __int64 v15; // [rsp+68h] [rbp+17h]
  __int64 v16; // [rsp+70h] [rbp+1Fh]
  __int64 v17; // [rsp+78h] [rbp+27h]
  __int64 v18; // [rsp+80h] [rbp+2Fh]
  __int64 v19; // [rsp+88h] [rbp+37h]
  __int64 v20; // [rsp+90h] [rbp+3Fh]

  v8 = AppResolverLogging::Instance();
  v9 = (const struct _TlgProvider_t *)*((_QWORD *)v8 + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(v9, 0x200000000000uLL);
    if ( (_BYTE)v8 )
    {
      v13 = a1;
      v14 = 4LL;
      v15 = a2;
      v16 = 4LL;
      v17 = a3;
      v18 = 1LL;
      v19 = a4;
      v20 = 1LL;
      LOBYTE(v8) = TlgWrite(v10, &unk_180634E6D, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v8;
}
