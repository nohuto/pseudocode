/*
 * XREFs of ?LoadIconW@SwitchItem@@UEAAJAEBUtagSIZE@@0IPEAUIIconLoaderInternal@@@Z @ 0x1800D0050
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z @ 0x1800C435C (-RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z.c)
 * Callees:
 *     ?LoadIconW@CIconLoaderInternal@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z @ 0x1800D00B0 (-LoadIconW@CIconLoaderInternal@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall SwitchItem::LoadIconW(
        SwitchItem *this,
        const tagSIZE *desiredIconSize,
        const tagSIZE *win8IconSize,
        unsigned int dpi,
        CIconLoaderInternal *pIconLoader)
{
  IApplicationView *cchStringData; // r11
  ISwitchItem *pItem; // r10
  HRESULT (__fastcall *GetIids)(IIconLoaderInternal *, IApplicationView *, const tagSIZE *, const tagSIZE *, unsigned int, ISwitchItem *); // rax

  cchStringData = (IApplicationView *)this->_propTitle._pProp._cchStringData;
  pItem = (ISwitchItem *)((unsigned __int64)this & -(__int64)(this != (SwitchItem *)72));
  GetIids = (HRESULT (__fastcall *)(IIconLoaderInternal *, IApplicationView *, const tagSIZE *, const tagSIZE *, unsigned int, ISwitchItem *))pIconLoader->GetIids;
  if ( (char *)GetIids == (char *)CIconLoaderInternal::LoadIconW )
    return CIconLoaderInternal::LoadIconW(pIconLoader, cchStringData, desiredIconSize, win8IconSize, dpi, pItem);
  else
    return GetIids((IIconLoaderInternal *)pIconLoader, cchStringData, desiredIconSize, win8IconSize, dpi, pItem);
}
