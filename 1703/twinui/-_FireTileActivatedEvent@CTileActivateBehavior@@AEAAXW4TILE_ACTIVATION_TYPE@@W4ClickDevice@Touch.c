/*
 * XREFs of ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z @ 0x1802ED1C0
 * Callers:
 *     ?OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802ECFA0 (-OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802ED0C0 (-OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1TileEvent@@UEAA@XZ @ 0x1801A5160 (--1TileEvent@@UEAA@XZ.c)
 *     Template_zz @ 0x1801E4EB4 (Template_zz.c)
 */

void __fastcall CTileActivateBehavior::_FireTileActivatedEvent(
        CTileActivateBehavior *this,
        TILE_ACTIVATION_TYPE tileActivationType,
        DirectUI::TouchButton::ClickDevice clickDevice,
        const tagPOINT *ppt)
{
  DirectUI::Element *pAttachedElement; // rcx
  __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  const unsigned __int16 *pszActivationParameters; // r9
  TileActivatedEvent taEvent; // [rsp+20h] [rbp-60h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+20h] BYREF

  v13 = 0LL;
  pAttachedElement = this->_pAttachedElement;
  if ( pAttachedElement
    && pAttachedElement->QueryInterface(pAttachedElement, &GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57, (void **)&v13) >= 0 )
  {
    v9 = v13;
  }
  else
  {
    v9 = 0LL;
    v13 = 0LL;
  }
  taEvent.uidType._address = 0LL;
  taEvent.spShellItem.ptr_ = 0LL;
  taEvent.spExtensionItem.ptr_ = 0LL;
  taEvent.__vftable = (TileActivatedEvent_vtbl *)TileActivatedEvent::`vftable';
  (*(void (__fastcall **)(__int64, TileActivatedEvent *))(*(_QWORD *)v9 + 40LL))(v9, &taEvent);
  if ( ppt )
    taEvent.pt = *ppt;
  pszActivationParameters = pszStatus;
  taEvent.tileActivationType = tileActivationType;
  taEvent.clickDevice = clickDevice;
  if ( taEvent.pszActivationParameters )
    pszActivationParameters = taEvent.pszActivationParameters;
  taEvent.uidType = TileActivatedEvent::TileActivated;
  taEvent.pszActivationParameters = pszActivationParameters;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_zz(v10, &TileUI_TileActivatedEvent_Fired, taEvent.pszAppId, pszActivationParameters);
  DirectUI::Element::FireEvent(this->_pAttachedElement, &taEvent.DirectUI::Event, 1, 0);
  TileEvent::~TileEvent(&taEvent);
}
