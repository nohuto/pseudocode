/*
 * XREFs of _lambda_21fc7e2f35b30a2cadcfafc51fa54bba_::__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_ @ 0x180398A40
 * Callers:
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483____::_1_::dtor$2 @ 0x180397F29 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Provider--IFileUpdateRequest_ea_180397F29.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1803995E8 (-InternalRelease@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_21fc7e2f35b30a2cadcfafc51fa54bba_::__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_(__int64 a1)
{
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)(a1 + 32));
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease((Microsoft::WRL::ComPtr<CFileUpdateRequest> *)(a1 + 24));
  return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)a1);
}
