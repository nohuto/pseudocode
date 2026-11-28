/*
 * XREFs of ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1803EB220
 * Callers:
 *     ?CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@PEAPEAVCSettingsWidget@@@Z @ 0x1803EAE68 (-CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4A.c)
 *     ?CreateAccountProvider@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG2PEAPEAVCSettingsWidget@@@Z @ 0x1803EAFB0 (-CreateAccountProvider@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG2PEAPEAVCSetting.c)
 *     ?CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3PEAPEAVCSettingsWidget@@@Z @ 0x1803EB0E4 (-CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1803EA950 (-Initialize@CAccountWidget@@IEAAJPEAVCIconCache@@IPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEBG333W4tagA.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x1803EAE3C (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CAccountItemWidget::Initialize(
        CAccountItemWidget *this,
        AppInfo *pAppInfo,
        CIconCache *pIconCache,
        unsigned __int32 eType,
        unsigned int uiIndex,
        wchar_t *pszProviderName,
        wchar_t *pszIconFile,
        wchar_t *pszUserName,
        tagACCOUNTSTATE eAccountState,
        ACCOUNT_ACTION eActions)
{
  const wchar_t *v14; // r8
  signed int v15; // ebx
  _DWORD *v16; // rax
  __m256i pszAccId; // [rsp+68h] [rbp-19h] OVERLAPPED BYREF
  __int64 v19; // [rsp+88h] [rbp+7h]

  *(_OWORD *)&pszAccId.m256i_u64[2] = 0uLL;
  v19 = 0LL;
  if ( eType )
  {
    v14 = L"eApplicationAccountButton";
    if ( eType != 1 )
      v14 = L"eApplicationCredentialButton";
  }
  else
  {
    v14 = L"eApplicationAccountProviderButton";
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&pszAccId.m256i_u64[2],
    L"%s%u",
    v14,
    uiIndex + 1);
  pszAccId.m256i_i64[0] = (__int64)pAppInfo->_hWndSource;
  pszAccId.m256i_i64[1] = __PAIR64__(eType, uiIndex);
  v15 = CAccountWidget::Initialize(
          this,
          pIconCache,
          uiIndex,
          pAppInfo,
          (ACCOUNT_CMD_TYPE)eType,
          (wchar_t *)pszAccId.m256i_i64[2],
          pszProviderName,
          pszIconFile,
          pszUserName,
          eAccountState,
          eActions);
  if ( v15 >= 0 )
  {
    v16 = operator new(0x20uLL, &std::nothrow);
    if ( v16 )
    {
      *(_QWORD *)v16 = ISafeElementProxyInvokeHelper::`vftable';
      *(_QWORD *)v16 = SettingsInvokeHelper__lambda_b5abd7ae5b9570bcb9fa457126bda3c2___::_vftable_;
      v16[2] = 1;
      *((_OWORD *)v16 + 1) = *(_OWORD *)pszAccId.m256i_i8;
    }
    Microsoft::WRL::ComPtr<ICommandInvoker>::Attach(&this->_spfAction, (ICommandInvoker *)v16);
    v15 = this->_spfAction.ptr_ == 0LL ? 0x8007000E : 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&pszAccId.m256i_u64[2]);
  return (unsigned int)v15;
}
