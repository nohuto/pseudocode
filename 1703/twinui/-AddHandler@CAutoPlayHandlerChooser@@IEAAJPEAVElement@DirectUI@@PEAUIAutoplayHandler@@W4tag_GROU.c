/*
 * XREFs of ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x1801DAEC0
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x1801DAFA0 (-AddHandler@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 *     ?AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z @ 0x1801DB070 (-AddHandlerGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandlerList@@PEAGW4tag_GROUPIDS@@@Z.c)
 *     ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z @ 0x1801DB1E0 (-AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MEAAJPEAUIAutoplayHandler@@PEAGW4tag_GROUPIDS@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z @ 0x1801DB6E0 (-CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHand.c)
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z @ 0x1801DDCCC (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AEAAJH@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AddHandler(
        CAutoPlayHandlerChooser *this,
        DirectUI::Element *peParent,
        IAutoplayHandler *pHandler,
        tag_GROUPIDS iGroupID)
{
  int v8; // ebx
  const CDUIResourceManager *v9; // rcx
  wchar_t *pszBannerIcon; // r9
  int v11; // eax
  DirectUI::Element *v12; // rdi
  int v13; // edx
  wchar_t *pszID; // [rsp+30h] [rbp-28h] BYREF
  DirectUI::Element *pAutoPlayTile; // [rsp+70h] [rbp+18h] BYREF

  v8 = pHandler->GetID(pHandler, &pszID);
  if ( v8 >= 0 && !this->DoesHandlerExist(this, pszID) )
  {
    pszBannerIcon = this->_pszBannerIcon;
    pAutoPlayTile = 0LL;
    v11 = AutoPlayTile::CreateAndInit(v9, peParent, pHandler, pszBannerIcon, iGroupID, &pAutoPlayTile);
    v12 = pAutoPlayTile;
    v8 = v11;
    if ( v11 < 0
      || (v8 = DirectUI::Element::Add(peParent, pAutoPlayTile), v8 < 0)
      || (v8 = CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(this, v13), v8 < 0) )
    {
      if ( v12 )
        DirectUI::Element::Destroy(v12, 1);
    }
  }
  CoTaskMemFree(pszID);
  return (unsigned int)v8;
}
