/*
 * XREFs of ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x1801A572C
 * Callers:
 *     ?OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1801A5370 (-OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073110 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x1801A4B6C (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPopupMenu@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPopupMenu@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A4BB0 (--$ActivateInstance@V-$ComPtr@UIPopupMenu@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     ??0CExtensionListContextMenu@@QEAA@XZ @ 0x1801A5030 (--0CExtensionListContextMenu@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAAXPEAVCExtensionListContextMenu@@@Z @ 0x1801A5268 (-Attach@-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAAXPEAVCExtensionListContextMenu@.c)
 *     ?_HideElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1801A5868 (-_HideElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_PinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1801A58E4 (-_PinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT@@@Z @ 0x1801A5984 (-_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT.c)
 *     ?_UnpinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1801A5A8C (-_UnpinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PEAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x1801A6120 (-QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CO.c)
 */

void __fastcall CExtensionListContextMenuBehavior::_HandleContextMenuEvent(
        CExtensionListContextMenuBehavior *this,
        const TileContextMenuEvent *tileEvent)
{
  HSTRING__ **v4; // rax
  CExtensionListContextMenu *v5; // rax
  CExtensionListContextMenu *v6; // rax
  CExtensionListContextMenu *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::UI::Popups::IPopupMenu> spPopupMenu; // [rsp+20h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<CExtensionListContextMenu> spContextMenu; // [rsp+28h] [rbp-40h] BYREF
  Windows::Internal::StringReference v10; // [rsp+30h] [rbp-38h] BYREF

  if ( this->_fEnabled && tileEvent->spExtensionItem.ptr_ )
  {
    spPopupMenu.ptr_ = 0LL;
    Windows::Internal::StringReference::StringReference(
      &v10,
      (const wchar_t (*)[28])RuntimeClass_Windows_UI_Popups_PopupMenu);
    if ( (int)Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IPopupMenu>>(
                *v4,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Popups::IPopupMenu> >)&spPopupMenu) >= 0 )
    {
      spContextMenu.ptr_ = 0LL;
      v5 = (CExtensionListContextMenu *)operator new(0x18uLL, &std::nothrow);
      if ( v5 )
      {
        CExtensionListContextMenu::CExtensionListContextMenu(v5);
        Microsoft::WRL::ComPtr<CExtensionListContextMenu>::Attach(&spContextMenu, v6);
        ptr = spContextMenu.ptr_;
        if ( spContextMenu.ptr_ )
        {
          if ( CExtensionListContextMenu::QueryContextMenu(
                 spContextMenu.ptr_,
                 tileEvent->spExtensionItem.ptr_,
                 this->_commands,
                 spPopupMenu.ptr_) >= 0
            && CExtensionListContextMenuBehavior::_ShowMenu(this, spPopupMenu.ptr_, &tileEvent->rcAvoidRelativeToRoot) >= 0 )
          {
            switch ( ptr->InvokedVerb )
            {
              case EV_PIN:
                CExtensionListContextMenuBehavior::_PinElement(this, tileEvent->peTarget);
                break;
              case EV_UNPIN:
                CExtensionListContextMenuBehavior::_UnpinElement(this, tileEvent->peTarget);
                break;
              case EV_HIDE:
                CExtensionListContextMenuBehavior::_HideElement(
                  (CExtensionListContextMenuBehavior *)(unsigned int)(ptr->InvokedVerb - 2),
                  tileEvent->peTarget);
                break;
            }
          }
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupMenu);
  }
}
