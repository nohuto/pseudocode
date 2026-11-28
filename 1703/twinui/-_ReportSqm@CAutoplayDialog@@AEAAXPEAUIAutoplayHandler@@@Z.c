/*
 * XREFs of ?_ReportSqm@CAutoplayDialog@@AEAAXPEAUIAutoplayHandler@@@Z @ 0x1801E412C
 * Callers:
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1801DF5C0 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801E248C (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800B14E0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1801B5FEC (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 *     ?_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z @ 0x1801DE040 (-_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z.c)
 */

void __fastcall CAutoplayDialog::_ReportSqm(CAutoplayDialog *this, IAutoplayHandler *pHandler)
{
  HSTRING__ *hstring; // rbx
  HSTRING__ *v5; // rdi
  unsigned int v6; // r8d
  __int64 v7; // rdx
  const wchar_t *Buffer; // rdx
  Windows::Internal::String *p_strModelName; // rcx
  __int64 v10; // rdx
  const wchar_t *StringRawBuffer; // rax
  unsigned int v12; // eax
  unsigned int fOptions; // eax
  unsigned int v14; // eax
  wchar_t *pszInvokeHandler; // rdx
  unsigned int v16; // eax
  unsigned int v17; // eax
  bool v18; // cf
  int fSearching; // eax
  wchar_t *v20; // rcx
  BOOL v21; // r15d
  int v22; // r14d
  wchar_t *pszRecommendedApp; // rdx
  int v24; // eax
  int v25; // r9d
  int fDownloadingHandlerShown; // edx
  int v27; // r8d
  wchar_t *v28; // rax
  bool v29; // zf
  int v30; // r8d
  int v31; // r9d
  wchar_t *pszParams; // rax
  int v33; // r10d
  int v34; // edx
  PCWSTR v35; // rax
  unsigned int cPropertyCount; // [rsp+40h] [rbp-C0h]
  int fImmersive; // [rsp+44h] [rbp-BCh] BYREF
  Windows::Internal::String strPrimaryCategory; // [rsp+48h] [rbp-B8h] BYREF
  Windows::Internal::String strModelName; // [rsp+50h] [rbp-B0h] BYREF
  const _DEVPROPERTY *pProperties; // [rsp+58h] [rbp-A8h]
  _SQM_STREAM_ENTRY_EX aSSE[15]; // [rsp+60h] [rbp-A0h] BYREF

  memset_0(aSSE, 0, sizeof(aSSE));
  hstring = 0LL;
  strModelName._hstring = 0LL;
  strPrimaryCategory._hstring = 0LL;
  v5 = 0LL;
  if ( (dword_1806873EC & 1) == 0 )
  {
    Keys_4[0].Store = DEVPROP_STORE_SYSTEM;
    dword_1806873EC |= 1u;
    Keys_4[0].Key = DEVPKEY_DeviceContainer_ModelName;
    Keys_4[1].Key = DEVPKEY_DeviceContainer_PrimaryCategory;
    Keys_4[0].LocaleName = 0LL;
    Keys_4[1].Store = DEVPROP_STORE_SYSTEM;
    Keys_4[1].LocaleName = 0LL;
  }
  if ( (int)DevGetObjectProperties(2LL, this->_szContainerID, 0LL, 2LL) < 0 )
    goto LABEL_23;
  v6 = cPropertyCount;
  if ( cPropertyCount != 2 )
    goto LABEL_22;
  do
  {
    if ( pProperties[(_QWORD)hstring].CompKey.Key.pid == 8194 )
    {
      v7 = *(_QWORD *)&pProperties[(_QWORD)hstring].CompKey.Key.fmtid.Data1
         - *(_QWORD *)&DEVPKEY_DeviceContainer_ModelName.fmtid.Data1;
      if ( !v7 )
        v7 = *(_QWORD *)pProperties[(_QWORD)hstring].CompKey.Key.fmtid.Data4
           - *(_QWORD *)DEVPKEY_DeviceContainer_ModelName.fmtid.Data4;
      if ( !v7 )
      {
        Buffer = (const wchar_t *)pProperties[(_QWORD)hstring].Buffer;
        if ( Buffer )
        {
          if ( pProperties[(_QWORD)hstring].Type == 18 )
          {
            p_strModelName = &strModelName;
LABEL_19:
            Windows::Internal::String::_InitializeHelper(p_strModelName, Buffer);
            v6 = cPropertyCount;
            goto LABEL_20;
          }
        }
      }
    }
    if ( pProperties[(_QWORD)hstring].CompKey.Key.pid == 97 )
    {
      v10 = *(_QWORD *)&pProperties[(_QWORD)hstring].CompKey.Key.fmtid.Data1
          - *(_QWORD *)&DEVPKEY_DeviceContainer_PrimaryCategory.fmtid.Data1;
      if ( !v10 )
        v10 = *(_QWORD *)pProperties[(_QWORD)hstring].CompKey.Key.fmtid.Data4
            - *(_QWORD *)DEVPKEY_DeviceContainer_PrimaryCategory.fmtid.Data4;
      if ( !v10 )
      {
        Buffer = (const wchar_t *)pProperties[(_QWORD)hstring].Buffer;
        if ( Buffer )
        {
          if ( pProperties[(_QWORD)hstring].Type == 18 )
          {
            p_strModelName = &strPrimaryCategory;
            goto LABEL_19;
          }
        }
      }
    }
LABEL_20:
    hstring = (HSTRING__ *)(unsigned int)((_DWORD)hstring + 1);
  }
  while ( (unsigned int)hstring < v6 );
  hstring = strPrimaryCategory._hstring;
  v5 = strModelName._hstring;
LABEL_22:
  DevFreeObjectProperties(v6, pProperties);
LABEL_23:
  StringRawBuffer = WindowsGetStringRawBuffer(hstring, 0LL);
  WinSqmCreateStringStreamEntryEx(aSSE, StringRawBuffer);
  v29 = this->_fToastShown == 0;
  aSSE[1].val.dwVal = this->_dwContentType;
  v12 = !v29;
  aSSE[1].cbStruct = 16;
  v29 = this->_fFlyoutShown == 0;
  aSSE[2].val.dwVal = v12;
  aSSE[1].dwType = 1;
  aSSE[3].val.dwVal = !v29;
  fOptions = this->_fOptions;
  aSSE[2].cbStruct = 16;
  aSSE[2].dwType = 1;
  aSSE[3].cbStruct = 16;
  aSSE[3].dwType = 1;
  if ( (fOptions & 0x10) != 0 )
    v14 = 1;
  else
    v14 = ((unsigned __int8)fOptions >> 4) & 2;
  pszInvokeHandler = this->_pszInvokeHandler;
  aSSE[4].cbStruct = 16;
  aSSE[4].val.dwVal = v14;
  aSSE[4].dwType = 1;
  WinSqmCreateStringStreamEntryEx(&aSSE[5], pszInvokeHandler);
  if ( pHandler && pHandler->GetHandlerTypeInformation(pHandler, &fImmersive, 0LL) >= 0 )
    aSSE[6].val.dwVal = fImmersive == 0;
  else
    aSSE[6].val.dwVal = 2;
  v29 = this->_pszDeviceIDAlt == 0LL;
  aSSE[6].dwType = 1;
  aSSE[6].cbStruct = 16;
  aSSE[7].val.dwVal = !v29;
  aSSE[7].cbStruct = 16;
  aSSE[7].dwType = 1;
  aSSE[8].cbStruct = 16;
  *(_QWORD *)&aSSE[8].dwType = 1LL;
  v16 = CAutoPlayHandlerChooser::_CountHandlers(this, 1, 0);
  aSSE[9].cbStruct = 16;
  aSSE[9].val.dwVal = v16;
  aSSE[9].dwType = 1;
  v17 = CAutoPlayHandlerChooser::_CountHandlers(this, 0, 0);
  aSSE[10].cbStruct = 16;
  aSSE[10].val.dwVal = v17;
  aSSE[10].dwType = 1;
  aSSE[11].val.dwVal = CAutoPlayHandlerChooser::_CountHandlers(this, 0, 1);
  v18 = this->_fAutoInvoke != 0;
  aSSE[11].cbStruct = 16;
  aSSE[12].cbStruct = 16;
  aSSE[11].dwType = 1;
  aSSE[12].dwType = 1;
  fSearching = this->_fSearching;
  v20 = this->_pszInvokeHandler;
  aSSE[12].val.dwVal = (this->_fToastDismissed != 0 ? 2 : 0) | (this->_fToastActivated != 0) | (v18 ? 4 : 0);
  v21 = v20 != 0LL;
  v22 = fSearching != 0 ? 2 : 0;
  if ( !v20
    || (pszRecommendedApp = this->_pszRecommendedApp) == 0LL
    || (v24 = StrCmpIW(v20, pszRecommendedApp), v25 = 4, v24) )
  {
    v25 = 0;
  }
  fDownloadingHandlerShown = this->_fDownloadingHandlerShown;
  if ( !fDownloadingHandlerShown || (v27 = 8, this->_fDownloadingHandlerComplete) )
    v27 = 0;
  v18 = this->_fSaveDefault != 0;
  aSSE[13].cbStruct = 16;
  v28 = this->_pszRecommendedApp;
  aSSE[13].dwType = 1;
  v29 = this->_fSearching == 0;
  aSSE[13].val.dwVal = v22 | v21 | v25 | v27 | (v18 ? 0x10 : 0);
  v30 = v28 != 0LL ? 2 : 0;
  v31 = fDownloadingHandlerShown != 0 ? 4 : 0;
  pszParams = this->_pszParams;
  v33 = this->_fNewOptions != 0 ? 8 : 0;
  if ( !pszParams || (v34 = 16, !*pszParams) )
    v34 = 0;
  v18 = this->_pszDisplayObjectID != 0LL;
  aSSE[14].cbStruct = 16;
  aSSE[14].dwType = 1;
  aSSE[14].val.dwVal = !v29 | v30 | v31 | v33 | v34 | (v18 ? 0x20 : 0);
  WinSqmAddToStreamEx(0LL, 8856LL, 15LL, aSSE, 0);
  v35 = WindowsGetStringRawBuffer(v5, 0LL);
  WinSqmSetString(0LL, 10505LL, v35);
  if ( v5 )
    WindowsDeleteString(v5);
  if ( hstring )
    WindowsDeleteString(hstring);
}
