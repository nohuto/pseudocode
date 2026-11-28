/*
 * XREFs of ?Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x1804EE6CC
 * Callers:
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x1803E988C (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCSettingItemActionWidget@@MEAAPEAXI@Z @ 0x1804EE690 (--_GCSettingItemActionWidget@@MEAAPEAXI@Z.c)
 *     ?Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x1804EE7B8 (-Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z.c)
 */

__int64 __fastcall CSettingItemActionWidget::Create(
        HWND__ *hwndApplication,
        unsigned int uiCommandIndex,
        const wchar_t *pszSettingsCommandTitle,
        CSettingItemActionWidget **ppWidget)
{
  CSettingItemActionWidget *v8; // rax
  CSettingItemActionWidget *v9; // rbx
  signed int v10; // edi

  *ppWidget = 0LL;
  v8 = (CSettingItemActionWidget *)operator new(0x40uLL, &std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    v8->_spszTitle._pszStringData = 0LL;
    v8->_spszTitle._cchStringData = 0LL;
    v8->_spszTitle._cchStringDataCapacity = 0LL;
    v8->_spszAccId._pszStringData = 0LL;
    v8->_spszAccId._cchStringData = 0LL;
    v8->_spszAccId._cchStringDataCapacity = 0LL;
    v8->_spfAction.ptr_ = 0LL;
    v8->__vftable = (CSettingItemActionWidget_vtbl *)CSettingItemActionWidget::`vftable';
  }
  else
  {
    v9 = 0LL;
  }
  v10 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    v10 = CSettingItemActionWidget::Initialize(v9, hwndApplication, uiCommandIndex, pszSettingsCommandTitle);
    if ( v10 >= 0 )
    {
LABEL_8:
      *ppWidget = v9;
      return (unsigned int)v10;
    }
    CSettingItemActionWidget::`scalar deleting destructor'(v9, 1);
  }
  if ( v10 >= 0 )
    goto LABEL_8;
  return (unsigned int)v10;
}
