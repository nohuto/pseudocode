/*
 * XREFs of _lambda_21fc7e2f35b30a2cadcfafc51fa54bba_::__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_ @ 0x18047E540
 * Callers:
 *     ??$QueueEventInvocation@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@V_lambda_8110452b0d5941f3741c80da821a7483_@@@STAThreadPool@@SAJV_lambda_8110452b0d5941f3741c80da821a7483_@@PEAUIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@W4TaskApartment@Internal@5@PEAX@Z @ 0x18047D984 (--$QueueEventInvocation@UIFileUpdateRequestedEventArgs@Provider@Storage@Windows@@V_lambda_811045.c)
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483____::_1_::dtor$2 @ 0x18047DA40 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Provider--IFileUpdateRequest_ea_18047DA40.c)
 *     ??_E?$CTaskWrapper@V_lambda_21fc7e2f35b30a2cadcfafc51fa54bba_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18047E770 (--_E-$CTaskWrapper@V_lambda_21fc7e2f35b30a2cadcfafc51fa54bba_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_21fc7e2f35b30a2cadcfafc51fa54bba_::__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_(__int64 a1)
{
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((SizeConversionViewInfo **)(a1 + 32));
  return lambda_8110452b0d5941f3741c80da821a7483_::__lambda_8110452b0d5941f3741c80da821a7483_(a1);
}
