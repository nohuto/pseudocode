/*
 * XREFs of ??1TileEvent@@UEAA@XZ @ 0x18028A378
 * Callers:
 *     ??_EDeferredTileContextMenuEvent@@UEAAPEAXI@Z @ 0x18028A3B0 (--_EDeferredTileContextMenuEvent@@UEAAPEAXI@Z.c)
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F68C0 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ??_GTileContextMenuEvent@@UEAAPEAXI@Z @ 0x1803FA570 (--_GTileContextMenuEvent@@UEAAPEAXI@Z.c)
 *     ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z @ 0x1803FA7D4 (-_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@Touch.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180030C4C (-InternalRelease@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall TileEvent::~TileEvent(TileEvent *this)
{
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 7);
  *(_QWORD *)this = &DirectUI::EventBase::`vftable';
}
