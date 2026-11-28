/*
 * XREFs of ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x18028A938
 * Callers:
 *     ?OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18028A580 (-OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x180289CE0 (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPopupMenu@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPopupMenu@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180289D2C (--$ActivateInstance@V-$ComPtr@UIPopupMenu@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     ??$Make@VCExtensionListContextMenu@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenu@@@12@XZ @ 0x180289E8C (--$Make@VCExtensionListContextMenu@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionListContext.c)
 *     ?_HideElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18028AA4C (-_HideElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_PinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18028AAD0 (-_PinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT@@@Z @ 0x18028AB74 (-_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT.c)
 *     ?_UnpinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18028AC80 (-_UnpinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PEAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x18028B4C0 (-QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CO.c)
 */

void __fastcall CExtensionListContextMenuBehavior::_HandleContextMenuEvent(
        CExtensionListContextMenuBehavior *this,
        const struct TileContextMenuEvent *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rbx
  volatile int *v6; // rdx
  struct Windows::UI::Popups::IPopupMenu *v7; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+28h] [rbp-40h] BYREF
  HSTRING v9; // [rsp+30h] [rbp-38h] BYREF

  if ( *((_BYTE *)this + 32) && *((_QWORD *)a2 + 8) )
  {
    v7 = 0LL;
    v4 = (__int64 *)Windows::Internal::StringReference::StringReference(&v9, L"Windows.UI.Popups.PopupMenu");
    if ( (int)Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IPopupMenu>>(
                *v4,
                (__int64 *)&v7) >= 0 )
    {
      Microsoft::WRL::Details::Make<CExtensionListContextMenu>(&v8);
      v5 = v8;
      if ( v8 )
      {
        if ( (int)CExtensionListContextMenu::QueryContextMenu(v8, *((_QWORD *)a2 + 8), *((unsigned int *)this + 9), v7) >= 0
          && (int)CExtensionListContextMenuBehavior::_ShowMenu(this, v7, (const struct tagRECT *)a2 + 5) >= 0 )
        {
          switch ( *(_DWORD *)(v5 + 16) )
          {
            case 1:
              CExtensionListContextMenuBehavior::_PinElement(this, *((struct DirectUI::Element **)a2 + 1));
              break;
            case 2:
              CExtensionListContextMenuBehavior::_UnpinElement(this, *((struct DirectUI::Element **)a2 + 1));
              break;
            case 3:
              CExtensionListContextMenuBehavior::_HideElement(
                (CExtensionListContextMenuBehavior *)(unsigned int)(*(_DWORD *)(v5 + 16) - 2),
                *((struct DirectUI::Element **)a2 + 1));
              break;
          }
        }
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v5,
          v6);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
}
