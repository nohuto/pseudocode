/*
 * XREFs of _lambda_8110452b0d5941f3741c80da821a7483_::__lambda_8110452b0d5941f3741c80da821a7483_ @ 0x180398A68
 * Callers:
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483____::_1_::dtor$0 @ 0x180397F11 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Provider--IFileUpdateRequestedEventArgs__.c)
 *     _CCachedFileUpdaterUI::OnUpdateRequested_::_1_::dtor$4 @ 0x1803998E7 (_CCachedFileUpdaterUI--OnUpdateRequested_--_1_--dtor$4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1803995E8 (-InternalRelease@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_8110452b0d5941f3741c80da821a7483_::__lambda_8110452b0d5941f3741c80da821a7483_(__int64 a1)
{
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease((Microsoft::WRL::ComPtr<CFileUpdateRequest> *)(a1 + 24));
  return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)a1);
}
