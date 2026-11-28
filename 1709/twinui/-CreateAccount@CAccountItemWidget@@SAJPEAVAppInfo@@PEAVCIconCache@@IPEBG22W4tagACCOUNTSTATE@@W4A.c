/*
 * XREFs of ?CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@PEAPEAVCSettingsWidget@@@Z @ 0x1803B58D8
 * Callers:
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803B40B0 (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1803B5C90 (-Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4t.c)
 */

__int64 __fastcall CAccountItemWidget::CreateAccount(
        AppInfo *pAppInfo,
        CIconCache *pIconCache,
        unsigned int uiAccountIndex,
        const wchar_t *pszProviderName,
        wchar_t *pszIconFile,
        wchar_t *pszUserName,
        tagACCOUNTSTATE eAccountState,
        ACCOUNT_ACTION eActions,
        CAccountItemWidget **ppWidget)
{
  CAccountItemWidget *v13; // rax
  CAccountItemWidget *v14; // rbx
  signed int v15; // edi

  *ppWidget = 0LL;
  v13 = (CAccountItemWidget *)operator new(0x90uLL, &std::nothrow);
  v14 = v13;
  if ( v13 )
  {
    v13->_spAppInfo.ptr_ = 0LL;
    v13->_eType = AT_NONE;
    v13->_spszAccId._pszStringData = 0LL;
    v13->_spszAccId._cchStringData = 0LL;
    v13->_spszAccId._cchStringDataCapacity = 0LL;
    v13->_spszProviderName._pszStringData = 0LL;
    v13->_spszProviderName._cchStringData = 0LL;
    v13->_spszProviderName._cchStringDataCapacity = 0LL;
    v13->_spIcon._obj = 0LL;
    v13->_spIconDark._obj = 0LL;
    v13->_spIconLight._obj = 0LL;
    v13->_spszUserName._pszStringData = 0LL;
    v13->_spszUserName._cchStringData = 0LL;
    v13->_spszUserName._cchStringDataCapacity = 0LL;
    *(_QWORD *)&v13->_eAccountState = 0LL;
    v13->_spfAction.ptr_ = 0LL;
    v13->_uiIndex = -1;
    v13->__vftable = (CAccountItemWidget_vtbl *)CAccountItemWidget::`vftable';
  }
  else
  {
    v14 = 0LL;
  }
  v15 = v14 == 0LL ? 0x8007000E : 0;
  if ( v14 )
  {
    v15 = CAccountItemWidget::Initialize(
            v14,
            pAppInfo,
            pIconCache,
            AT_ACCOUNT,
            uiAccountIndex,
            pszProviderName,
            pszIconFile,
            pszUserName,
            eAccountState,
            eActions);
    if ( v15 >= 0 )
    {
LABEL_8:
      *ppWidget = v14;
      return (unsigned int)v15;
    }
    v14->Destroy(v14);
  }
  if ( v15 >= 0 )
    goto LABEL_8;
  return (unsigned int)v15;
}
