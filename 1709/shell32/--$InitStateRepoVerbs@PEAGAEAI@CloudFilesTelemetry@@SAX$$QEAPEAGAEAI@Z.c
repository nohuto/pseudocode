/*
 * XREFs of ??$InitStateRepoVerbs@PEAGAEAI@CloudFilesTelemetry@@SAX$$QEAPEAGAEAI@Z @ 0x180387E18
 * Callers:
 *     ?InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18038A1AC (-InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Founda.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x1800B8004 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

char __fastcall CloudFilesTelemetry::InitStateRepoVerbs<unsigned short *,unsigned int &>(LPCWSTR *a1, __int64 a2)
{
  TraceLoggingHProvider *v4; // rax
  TraceLoggingHProvider v5; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]

  v4 = (TraceLoggingHProvider *)wil::details::static_lazy<CloudFileProvider>::get(
                                  (__int64)a1,
                                  (void (__cdecl *)())lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v4[1] > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(v4[1], 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, *a1);
      v11 = 0;
      v10 = 4;
      v9 = a2;
      LOBYTE(v4) = TlgWrite(v5, &unk_180567BCE, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
