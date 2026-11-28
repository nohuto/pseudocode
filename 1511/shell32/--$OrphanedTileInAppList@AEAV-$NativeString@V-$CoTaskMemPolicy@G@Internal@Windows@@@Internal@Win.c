/*
 * XREFs of ??$OrphanedTileInAppList@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAU_GUID@@@TAR_ConsistencyCheck@AppResolverTelemetry@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAU_GUID@@@Z @ 0x1805A9610
 * Callers:
 *     sub_1805AAF4C @ 0x1805AAF4C (sub_1805AAF4C.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall AppResolverTelemetry::TAR_ConsistencyCheck::OrphanedTileInAppList<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID &>(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  __int64 v3; // rax
  LPCWSTR *v5; // r9
  __int128 v6; // xmm0
  __int64 v7; // r11
  TraceLoggingHProvider v8; // r10
  __int128 v10; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-38h] BYREF
  __int128 *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  v3 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(v3 + 40) > 5u )
  {
    LOBYTE(v3) = TlgKeywordOn(*(TraceLoggingHProvider *)(v3 + 40), 0x200000000000uLL);
    if ( (_BYTE)v3 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, *v5);
      v6 = *a3;
      v15 = 0;
      v13 = &v10;
      v10 = v6;
      v14 = 16;
      LOBYTE(v3) = TlgWrite(
                     v8,
                     &unk_18064C200,
                     (LPCGUID)(*(_QWORD *)(v7 + 48) + 8LL),
                     0LL,
                     4u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v3;
}
