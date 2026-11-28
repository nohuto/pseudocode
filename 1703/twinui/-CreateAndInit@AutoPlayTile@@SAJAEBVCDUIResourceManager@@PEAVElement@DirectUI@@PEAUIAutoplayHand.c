/*
 * XREFs of ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z @ 0x1801DB6E0
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x1801DAEC0 (-AddHandler@CAutoPlayHandlerChooser@@IEAAJPEAVElement@DirectUI@@PEAUIAutoplayHandler@@W4tag_GROU.c)
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x1801DAB98 (--$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ.c)
 *     ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z @ 0x1801DE60C (-_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804A8FF0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall AutoPlayTile::CreateAndInit(
        DirectUI::Element *peParent,
        DirectUI::Element *pHandler,
        IAppLayoutItem *pszDefaultIcon,
        const wchar_t *iGroupID,
        tag_GROUPIDS ppElement,
        DirectUI::Element **resmgr)
{
  DirectUI::Element **v6; // rsi
  Microsoft::WRL::ComPtr<IUIAutomationElement> *v10; // rax
  Microsoft::WRL::ComPtr<IUIAutomationElement> *v11; // rbx
  int v12; // edi
  tag_GROUPIDS v13; // eax
  DirectUI::Element *peDummy; // [rsp+50h] [rbp+8h] BYREF

  peDummy = peParent;
  v6 = resmgr;
  *resmgr = 0LL;
  v10 = (Microsoft::WRL::ComPtr<IUIAutomationElement> *)DirectUI::HNewAndZero<AutoPlayTile>();
  v11 = v10;
  if ( v10 )
  {
    Microsoft::WRL::ComPtr<IStream>::operator=(v10 + 47, pszDefaultIcon);
    v12 = DirectUI::TouchButton::Initialize((DirectUI::TouchButton *)v11, 0xBu, pHandler, 0LL);
    if ( v12 < 0
      || (v12 = CDUIResourceManager::CreateElement(
                  &g_AutoPlayDUILifetimeManager,
                  L"AutoPlayTile",
                  (DirectUI::Element *)v11,
                  pHandler,
                  0LL,
                  &peDummy),
          v12 < 0)
      || (v12 = AutoPlayTile::_Init((AutoPlayTile *)v11, (IAutoplayHandler *)pszDefaultIcon, iGroupID), v12 < 0) )
    {
      DirectUI::Element::Destroy((DirectUI::Element *)v11, 1);
    }
    else
    {
      v13 = ppElement;
      LODWORD(v11[48].ptr_) = 0;
      HIDWORD(v11[53].ptr_) = v13;
      *v6 = (DirectUI::Element *)v11;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
