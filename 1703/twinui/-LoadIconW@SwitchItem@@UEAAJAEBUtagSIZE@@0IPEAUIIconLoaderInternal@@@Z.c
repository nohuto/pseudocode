/*
 * XREFs of ?LoadIconW@SwitchItem@@UEAAJAEBUtagSIZE@@0IPEAUIIconLoaderInternal@@@Z @ 0x1800EEC00
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z @ 0x1800E0860 (-RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z.c)
 * Callees:
 *     ?LoadIconW@CIconLoaderInternal@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z @ 0x1800EEEA0 (-LoadIconW@CIconLoaderInternal@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall SwitchItem::LoadIconW(
        SwitchItem *this,
        const tagSIZE *desiredIconSize,
        const tagSIZE *win8IconSize,
        unsigned int dpi,
        CIconLoaderInternal *pIconLoader)
{
  IApplicationView *cchStringDataCapacity; // r11
  ISwitchItem *pItem; // r10
  HRESULT (__fastcall *GetIids)(IIconLoaderInternal *, IApplicationView *, const tagSIZE *, const tagSIZE *, unsigned int, ISwitchItem *); // rax

  cchStringDataCapacity = (IApplicationView *)this->_propTitle._pProp._cchStringDataCapacity;
  pItem = (ISwitchItem *)((unsigned __int64)this & -(__int64)(this != (SwitchItem *)64));
  GetIids = (HRESULT (__fastcall *)(IIconLoaderInternal *, IApplicationView *, const tagSIZE *, const tagSIZE *, unsigned int, ISwitchItem *))pIconLoader->GetIids;
  if ( (char *)GetIids == (char *)CIconLoaderInternal::LoadIconW )
    return CIconLoaderInternal::LoadIconW(pIconLoader, cchStringDataCapacity, desiredIconSize, win8IconSize, dpi, pItem);
  else
    return GetIids((IIconLoaderInternal *)pIconLoader, cchStringDataCapacity, desiredIconSize, win8IconSize, dpi, pItem);
}
