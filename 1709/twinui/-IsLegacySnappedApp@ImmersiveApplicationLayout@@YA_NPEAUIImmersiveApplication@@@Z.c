/*
 * XREFs of ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z @ 0x180477028
 * Callers:
 *     ?GetImmersiveAppIdFromWindow@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAGPEA_N@Z @ 0x1803B6920 (-GetImmersiveAppIdFromWindow@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAGPEA_N@Z.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z @ 0x180476FD0 (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall ImmersiveApplicationLayout::IsLegacySnappedApp(IImmersiveApplication *pImmApp)
{
  char v2; // bl
  IMMAPP_APPLICATION_VIEW_DATA viewData; // [rsp+20h] [rbp-68h] BYREF

  v2 = 1;
  if ( !pImmApp->IsQuirkEnabled(pImmApp, IAQ_WIN8_WINDOWING_BEHAVIOR) )
    return 0;
  if ( pImmApp->GetViewData(pImmApp, &viewData) >= 0 )
    return viewData.deferred.viewState == AVS_SNAPPED;
  return v2;
}
