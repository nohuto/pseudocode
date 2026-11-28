/*
 * XREFs of ??$MakeAvailableOffline_AlreadyUnpinned@I@MakeAvailableOffline@CloudFilesTelemetry@@QEAAX$$QEAI@Z @ 0x180375F3C
 * Callers:
 *     ?CalculatePinActionFromSelection@CAvailabilityVerbBase@@AEAA?AW4CloudFilePinAction@SyncRootHelpers@Internal@Windows@@PEAUIShellItemArray@@@Z @ 0x180376A70 (-CalculatePinActionFromSelection@CAvailabilityVerbBase@@AEAA-AW4CloudFilePinAction@SyncRootHelpe.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z @ 0x1800B8004 (-get@-$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

char __fastcall CloudFilesTelemetry::MakeAvailableOffline::MakeAvailableOffline_AlreadyUnpinned<unsigned int>(
        __int64 a1,
        __int64 a2)
{
  LPVOID v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+5Ch] [rbp-1Ch]

  v4 = wil::details::static_lazy<CloudFileProvider>::get(
         a1,
         (void (__cdecl *)())lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_);
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(v5, 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      v11 = 0;
      v9 = a2;
      v10 = 4;
      LOBYTE(v4) = TlgWrite(
                     v6,
                     &unk_1805672D2,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     3u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
