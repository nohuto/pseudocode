/*
 * XREFs of ?Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@Z @ 0x1800D4FE0
 * Callers:
 *     ?SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006CB00 (-SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D3F40 (-SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180127358 (-RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MultitaskingViewVisibilityService::Register(
        MultitaskingViewVisibilityService *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return CGITRegistrationList::Register((MultitaskingViewVisibilityService *)((char *)this + 64), a2, a3);
}
