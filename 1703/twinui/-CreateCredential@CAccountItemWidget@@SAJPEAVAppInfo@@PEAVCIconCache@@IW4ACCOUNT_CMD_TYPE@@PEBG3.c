/*
 * XREFs of ?CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3PEAPEAVCSettingsWidget@@@Z @ 0x1803EB0E4
 * Callers:
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803E9A94 (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1803EB220 (-Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4t.c)
 */

__int64 __fastcall CAccountItemWidget::CreateCredential(
        AppInfo *pAppInfo,
        CIconCache *pIconCache,
        unsigned int uiCredentialIndex,
        ACCOUNT_CMD_TYPE eType,
        wchar_t *pszResourceName,
        wchar_t *pszUserName,
        CAccountItemWidget **ppWidget)
{
  CAccountItemWidget *v11; // rax
  CAccountItemWidget *v12; // rbx
  signed int v13; // edi

  *ppWidget = 0LL;
  v11 = (CAccountItemWidget *)operator new(0x90uLL, &std::nothrow);
  v12 = v11;
  if ( v11 )
  {
    v11->_spAppInfo.ptr_ = 0LL;
    v11->_eType = AT_NONE;
    v11->_spszAccId._pszStringData = 0LL;
    v11->_spszAccId._cchStringData = 0LL;
    v11->_spszAccId._cchStringDataCapacity = 0LL;
    v11->_spszProviderName._pszStringData = 0LL;
    v11->_spszProviderName._cchStringData = 0LL;
    v11->_spszProviderName._cchStringDataCapacity = 0LL;
    v11->_spIcon._obj = 0LL;
    v11->_spIconDark._obj = 0LL;
    v11->_spIconLight._obj = 0LL;
    v11->_spszUserName._pszStringData = 0LL;
    v11->_spszUserName._cchStringData = 0LL;
    v11->_spszUserName._cchStringDataCapacity = 0LL;
    *(_QWORD *)&v11->_eAccountState = 0LL;
    v11->_spfAction.ptr_ = 0LL;
    v11->_uiIndex = -1;
    v11->__vftable = (CAccountItemWidget_vtbl *)CAccountItemWidget::`vftable';
  }
  else
  {
    v12 = 0LL;
  }
  v13 = v12 == 0LL ? 0x8007000E : 0;
  if ( v12 )
  {
    v13 = CAccountItemWidget::Initialize(
            v12,
            pAppInfo,
            pIconCache,
            eType,
            uiCredentialIndex,
            pszResourceName,
            0LL,
            pszUserName,
            ACS_NONE,
            ACA_REMOVE);
    if ( v13 >= 0 )
    {
LABEL_8:
      *ppWidget = v12;
      return (unsigned int)v13;
    }
    v12->Destroy(v12);
  }
  if ( v13 >= 0 )
    goto LABEL_8;
  return (unsigned int)v13;
}
