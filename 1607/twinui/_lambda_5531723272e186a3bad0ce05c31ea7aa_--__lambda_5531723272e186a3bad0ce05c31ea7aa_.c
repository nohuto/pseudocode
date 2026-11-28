/*
 * XREFs of _lambda_5531723272e186a3bad0ce05c31ea7aa_::__lambda_5531723272e186a3bad0ce05c31ea7aa_ @ 0x180474D58
 * Callers:
 *     ??$QueueEventInvocation@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_a578415573e8bfc44b1862f7b949aa2e_@@@STAThreadPool@@SAJV_lambda_a578415573e8bfc44b1862f7b949aa2e_@@PEAUIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x180473884 (--$QueueEventInvocation@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_a578.c)
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e____::_1_::dtor$2 @ 0x180473940 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--IPickerCl_ea_180473940.c)
 *     ??_G?$CTaskWrapper@V_lambda_5531723272e186a3bad0ce05c31ea7aa_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180475310 (--_G-$CTaskWrapper@V_lambda_5531723272e186a3bad0ce05c31ea7aa_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_5531723272e186a3bad0ce05c31ea7aa_::__lambda_5531723272e186a3bad0ce05c31ea7aa_(__int64 a1)
{
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((SizeConversionViewInfo **)(a1 + 32));
  return lambda_a578415573e8bfc44b1862f7b949aa2e_::__lambda_a578415573e8bfc44b1862f7b949aa2e_(a1);
}
