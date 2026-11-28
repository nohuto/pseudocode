/*
 * XREFs of ??$OrphanedTileInAppList@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAU_GUID@@@TAR_ConsistencyCheck@AppResolverTelemetry@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAU_GUID@@@Z @ 0x180570DC0
 * Callers:
 *     _lambda_4d27fd0cf7bc3e905b28d77494f8cd8d_::operator() @ 0x1805728E4 (_lambda_4d27fd0cf7bc3e905b28d77494f8cd8d_--operator().c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

char __fastcall AppResolverTelemetry::TAR_ConsistencyCheck::OrphanedTileInAppList<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID &>(
        __int64 a1,
        LPCWSTR *a2,
        __int128 *a3)
{
  struct AppResolverLogging *v6; // rax
  __int128 v7; // xmm0
  TraceLoggingHProvider v8; // r10
  __int128 v10; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-38h] BYREF
  __int128 *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  v6 = AppResolverLogging::Instance();
  if ( **((_DWORD **)v6 + 1) > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x200000000000uLL);
    if ( (_BYTE)v6 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, *a2);
      v7 = *a3;
      v15 = 0;
      v13 = &v10;
      v10 = v7;
      v14 = 16;
      LOBYTE(v6) = TlgWrite(
                     v8,
                     &unk_180635E3F,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     4u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
