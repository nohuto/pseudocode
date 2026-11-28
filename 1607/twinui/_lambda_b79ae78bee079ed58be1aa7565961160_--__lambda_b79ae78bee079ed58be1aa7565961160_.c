/*
 * XREFs of _lambda_b79ae78bee079ed58be1aa7565961160_::__lambda_b79ae78bee079ed58be1aa7565961160_ @ 0x180474DB0
 * Callers:
 *     ??$QueueEventInvocation@UICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_00bc7100e2758ed66a50927c71a06e62_@@@STAThreadPool@@SAJV_lambda_00bc7100e2758ed66a50927c71a06e62_@@PEAUICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x1804737B4 (--$QueueEventInvocation@UICurrentLocationRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_.c)
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62____::_1_::dtor$2 @ 0x180473870 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ICurrentL_ea_180473870.c)
 *     ??_E?$CTaskWrapper@V_lambda_b79ae78bee079ed58be1aa7565961160_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804753B0 (--_E-$CTaskWrapper@V_lambda_b79ae78bee079ed58be1aa7565961160_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_b79ae78bee079ed58be1aa7565961160_::__lambda_b79ae78bee079ed58be1aa7565961160_(__int64 a1)
{
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((SizeConversionViewInfo **)(a1 + 32));
  return lambda_00bc7100e2758ed66a50927c71a06e62_::__lambda_00bc7100e2758ed66a50927c71a06e62_(a1);
}
