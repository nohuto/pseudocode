/*
 * XREFs of ?CleanupOnInactive@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1804D3620
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8afc899826e525411ddc2ee0a93c96b4___::Run @ 0x1804D64E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8afc899826e525411ddc2ee0a93c96b4___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x180026A14 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180048278 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::CleanupOnInactive(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  signed __int32 v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  _InterlockedCompareExchange(&v2, 1, *((_DWORD *)this + 68));
  if ( v2 == 1 )
  {
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)this + 29);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)this + 28);
  }
}
