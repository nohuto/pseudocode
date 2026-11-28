/*
 * XREFs of ?OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1801A5370
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B5C40 (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1801A5340 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x1801A572C (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 */

__int64 __fastcall CExtensionListContextMenuBehavior::OnEvent(
        CExtensionListContextMenuBehavior *this,
        DirectUI::Element *peFrom,
        unsigned __int64 pEvent)
{
  _QWORD *v6; // rax
  char *v7; // rsi
  int v8; // eax

  if ( !this->_fDeferredContextMenuPosted
    && *(_DWORD *)(pEvent + 20) == 2
    && *(const unsigned __int8 **)(pEvent + 8) == TileContextMenuEvent::TileContextMenu._address )
  {
    v6 = DirectUI::HAllocAndZero(0x88uLL);
    v7 = (char *)v6;
    if ( v6 )
    {
      v6[2] = 0LL;
      *v6 = DeferredTileContextMenuEvent::`vftable';
      v6[7] = 0LL;
      v6[12] = 0LL;
      v6[13] = 0LL;
      v6[5] = TileActivatedEvent::`vftable';
      v6[2] = DeferredTileContextMenuEvent::DeferredTileContextMenu._address;
      *((_OWORD *)v6 + 3) = *(_OWORD *)(pEvent & ((unsigned __int128)-(__int128)(pEvent - 8) >> 64));
      *((_OWORD *)v6 + 4) = *(_OWORD *)((pEvent & ((unsigned __int128)-(__int128)(pEvent - 8) >> 64)) + 0x10);
      v6[10] = *(_QWORD *)(pEvent + 32);
      v6[11] = *(_QWORD *)(pEvent + 40);
      Microsoft::WRL::ComPtr<IAppLayout>::operator=(
        (Microsoft::WRL::ComPtr<IAppLayout> *)v6 + 12,
        (const Microsoft::WRL::ComPtr<IAppLayout> *)(pEvent + 48));
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
        (Microsoft::WRL::ComPtr<IDCompositionVisual> *)v7 + 13,
        (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)(pEvent + 56));
      *((_DWORD *)v7 + 28) = *(_DWORD *)(pEvent + 64);
      *(_OWORD *)(v7 + 120) = *(_OWORD *)(pEvent + 72);
      DirectUI::Element::_PostEvent(peFrom, (struct DirectUI::Event *)(v7 + 8), 33783);
      this->_fDeferredContextMenuPosted = 1;
    }
    goto LABEL_9;
  }
  if ( !*(_DWORD *)(pEvent + 20)
    && *(const unsigned __int8 **)(pEvent + 8) == DeferredTileContextMenuEvent::DeferredTileContextMenu._address )
  {
    CExtensionListContextMenuBehavior::_HandleContextMenuEvent(this, (const TileContextMenuEvent *)(pEvent + 32));
    this->_fDeferredContextMenuPosted = 0;
LABEL_9:
    *(_BYTE *)(pEvent + 16) = 1;
    return 0LL;
  }
  if ( *(_DWORD *)(pEvent + 20) == 1 && *(const unsigned __int8 **)(pEvent + 8) == RearrangeEvent::Rearrange._address )
  {
    v8 = *(_DWORD *)(pEvent + 64);
    if ( v8 == 3 )
    {
      this->_fEnabled = 0;
    }
    else if ( (unsigned int)(v8 - 5) <= 1 )
    {
      this->_fEnabled = 1;
    }
  }
  return 0LL;
}
