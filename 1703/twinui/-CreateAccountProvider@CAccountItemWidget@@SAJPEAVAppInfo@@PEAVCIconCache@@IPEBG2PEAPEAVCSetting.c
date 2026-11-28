/*
 * XREFs of ?CreateAccountProvider@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG2PEAPEAVCSettingsWidget@@@Z @ 0x1803EAFB0
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803E935C (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1803EB220 (-Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4t.c)
 */

__int64 __fastcall CAccountItemWidget::CreateAccountProvider(
        AppInfo *pAppInfo,
        CIconCache *pIconCache,
        unsigned int uiAccountProviderIndex,
        const wchar_t *pszProviderName,
        wchar_t *pszIconFile,
        CAccountItemWidget **ppWidget)
{
  CAccountItemWidget *v10; // rax
  CAccountItemWidget *v11; // rbx
  signed int v12; // edi

  *ppWidget = 0LL;
  v10 = (CAccountItemWidget *)operator new(0x90uLL, &std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    v10->_spAppInfo.ptr_ = 0LL;
    v10->_eType = AT_NONE;
    v10->_spszAccId._pszStringData = 0LL;
    v10->_spszAccId._cchStringData = 0LL;
    v10->_spszAccId._cchStringDataCapacity = 0LL;
    v10->_spszProviderName._pszStringData = 0LL;
    v10->_spszProviderName._cchStringData = 0LL;
    v10->_spszProviderName._cchStringDataCapacity = 0LL;
    v10->_spIcon._obj = 0LL;
    v10->_spIconDark._obj = 0LL;
    v10->_spIconLight._obj = 0LL;
    v10->_spszUserName._pszStringData = 0LL;
    v10->_spszUserName._cchStringData = 0LL;
    v10->_spszUserName._cchStringDataCapacity = 0LL;
    *(_QWORD *)&v10->_eAccountState = 0LL;
    v10->_spfAction.ptr_ = 0LL;
    v10->_uiIndex = -1;
    v10->__vftable = (CAccountItemWidget_vtbl *)CAccountItemWidget::`vftable';
  }
  else
  {
    v11 = 0LL;
  }
  v12 = v11 == 0LL ? 0x8007000E : 0;
  if ( v11 )
  {
    v12 = CAccountItemWidget::Initialize(
            v11,
            pAppInfo,
            pIconCache,
            AT_NONE,
            uiAccountProviderIndex,
            pszProviderName,
            pszIconFile,
            0LL,
            ACS_NONE,
            ACA_NONE);
    if ( v12 >= 0 )
    {
LABEL_8:
      *ppWidget = v11;
      return (unsigned int)v12;
    }
    v11->Destroy(v11);
  }
  if ( v12 >= 0 )
    goto LABEL_8;
  return (unsigned int)v12;
}
