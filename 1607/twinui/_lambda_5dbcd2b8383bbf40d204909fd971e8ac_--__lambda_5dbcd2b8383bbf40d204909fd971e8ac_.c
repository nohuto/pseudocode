/*
 * XREFs of _lambda_5dbcd2b8383bbf40d204909fd971e8ac_::__lambda_5dbcd2b8383bbf40d204909fd971e8ac_ @ 0x18047AD50
 * Callers:
 *     ??$QueueEventInvocation@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_lambda_1978278a9d704df3519d3b24cae29742_@@@STAThreadPool@@SAJV_lambda_1978278a9d704df3519d3b24cae29742_@@PEAUITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@W4TaskApartment@Internal@6@PEAX@Z @ 0x180479ABC (--$QueueEventInvocation@UITargetFileRequestedEventArgs@Provider@Pickers@Storage@Windows@@V_lambd.c)
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ITargetFileRequestedEventArgs__lambda_1978278a9d704df3519d3b24cae29742____::_1_::dtor$2 @ 0x180479B78 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ITargetFi_ea_180479B78.c)
 *     ??_E?$CTaskWrapper@V_lambda_5dbcd2b8383bbf40d204909fd971e8ac_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18047B130 (--_E-$CTaskWrapper@V_lambda_5dbcd2b8383bbf40d204909fd971e8ac_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_5dbcd2b8383bbf40d204909fd971e8ac_::__lambda_5dbcd2b8383bbf40d204909fd971e8ac_(__int64 a1)
{
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((SizeConversionViewInfo **)(a1 + 32));
  return lambda_1978278a9d704df3519d3b24cae29742_::__lambda_1978278a9d704df3519d3b24cae29742_(a1);
}
