/*
 * XREFs of ?SetPendingDeletion@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAXXZ @ 0x1804D7304
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1800BA250 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 *     CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_30e5ab1763768e0e486cbdf09cbbf3ed___ @ 0x1804D37D0 (CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft--Windows--FileExplorer--B_ea_1804D37D0.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z @ 0x1800B9F4C (-get@-$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::SetPendingDeletion(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  const WCHAR *v1; // rdi
  LPVOID v3; // rax
  TraceLoggingHProvider v4; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  v1 = &pszStart;
  if ( *((_QWORD *)this + 3) )
    v1 = (const WCHAR *)*((_QWORD *)this + 3);
  v3 = wil::details::static_lazy<BannerLogging>::get(
         (__int64)this,
         (void (__cdecl *)())lambda_a16fd3360bf87acf34001323bee499c2_::_lambda_invoker_cdecl_);
  if ( **((_DWORD **)v3 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v3 + 1), 0x200000000000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, v1);
    TlgWrite(v4, &unk_18056A60B, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *((_BYTE *)this + 320) = 1;
}
