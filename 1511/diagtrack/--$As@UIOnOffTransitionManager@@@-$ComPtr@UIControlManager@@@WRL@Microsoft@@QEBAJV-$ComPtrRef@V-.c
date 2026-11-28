/*
 * XREFs of ??$As@UIOnOffTransitionManager@@@?$ComPtr@UIControlManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOnOffTransitionManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DA384
 * Callers:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009438 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800DA7F8 (-StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IControlManager>::As<IOnOffTransitionManager>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_0b626b7d_c028_411a_84b2_1fe7ee6ef9a0,
           a2);
}
