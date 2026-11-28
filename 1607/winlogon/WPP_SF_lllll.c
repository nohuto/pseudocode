/*
 * XREFs of WPP_SF_lllll @ 0x140042278
 * Callers:
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140028E60 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140040890 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14005FDDC (-IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_lllll(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+A8h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5);
}
