/*
 * XREFs of ?CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x1803EB61C
 * Callers:
 *     ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803E91C4 (-GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x1803EB6F0 (-Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z.c)
 */

__int64 __fastcall CCommandItemWidget::CreateCommand(
        HWND__ *hwndApplication,
        unsigned int uiIndex,
        const wchar_t *pszCommand,
        CCommandItemWidget **ppWidget)
{
  CCommandItemWidget *v8; // rax
  CCommandItemWidget *v9; // rbx
  signed int v10; // edi

  *ppWidget = 0LL;
  v8 = (CCommandItemWidget *)operator new(0x48uLL, &std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    v8->_spszCommand._pszStringData = 0LL;
    v8->_spszCommand._cchStringData = 0LL;
    v8->_spszCommand._cchStringDataCapacity = 0LL;
    v8->_spszAccId._pszStringData = 0LL;
    v8->_spszAccId._cchStringData = 0LL;
    v8->_spszAccId._cchStringDataCapacity = 0LL;
    v8->_spfAction.ptr_ = 0LL;
    v8->_uiIndex = -1;
    v8->__vftable = (CCommandItemWidget_vtbl *)CCommandItemWidget::`vftable';
  }
  else
  {
    v9 = 0LL;
  }
  v10 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    v10 = CCommandItemWidget::Initialize(v9, hwndApplication, uiIndex, pszCommand);
    if ( v10 >= 0 )
    {
LABEL_8:
      *ppWidget = v9;
      return (unsigned int)v10;
    }
    v9->Destroy(v9);
  }
  if ( v10 >= 0 )
    goto LABEL_8;
  return (unsigned int)v10;
}
