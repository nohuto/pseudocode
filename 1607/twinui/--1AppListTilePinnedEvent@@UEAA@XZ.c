/*
 * XREFs of ??1AppListTilePinnedEvent@@UEAA@XZ @ 0x1803F5F7C
 * Callers:
 *     ??_EAppListTilePinnedEvent@@UEAAPEAXI@Z @ 0x1803F6120 (--_EAppListTilePinnedEvent@@UEAAPEAXI@Z.c)
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F68C0 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall AppListTilePinnedEvent::~AppListTilePinnedEvent(AppListTilePinnedEvent *this)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 5);
  *(_QWORD *)this = &DirectUI::EventBase::`vftable';
}
