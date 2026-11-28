/*
 * XREFs of ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x1801DD460
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801E0460 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x1801DB2D8 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x1801DB7CC (-CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@.c)
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x1801DDAE8 (-TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::TryAddDownloadingHandler(CAutoPlayHandlerChooser *this)
{
  int ObjectProperties; // ebx
  wchar_t *v3; // rax
  int v4; // esi
  wchar_t *v5; // r13
  wchar_t *v6; // r12
  DirectUI::Element *v7; // r14
  unsigned int pid; // r9d
  __int64 v9; // rdx
  int *Buffer; // rdx
  __int64 v11; // rdx
  const wchar_t *v12; // r8
  unsigned __int64 v13; // r9
  wchar_t **p_pszDCAPackageFamilyName; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned int *v19; // rdx
  unsigned __int16 v20; // ax
  wchar_t *Descendent; // rsi
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  DirectUI::Element *v24; // r15
  unsigned int ppElement; // edx
  wchar_t *clrDownloadingColor; // rcx
  wchar_t *pszHeader; // rax
  AutoPlayTile *v28; // rsi
  wchar_t *v29; // rcx
  const _DEVPROPCOMPKEY *dwFlags; // [rsp+20h] [rbp-58h]
  wchar_t *pszDCAPackageFamilyName; // [rsp+50h] [rbp-28h] BYREF
  wchar_t *pszDCAItemDisplayName; // [rsp+58h] [rbp-20h] BYREF
  DirectUI::Element *pAutoPlayTile; // [rsp+60h] [rbp-18h] BYREF
  const _DEVPROPERTY *pProperties; // [rsp+68h] [rbp-10h]
  Microsoft::WRL::ComPtr<IAutoplayHandler> spRecommendedHandler; // [rsp+C0h] [rbp+48h] BYREF
  unsigned int cPropertyCount; // [rsp+C8h] [rbp+50h]
  unsigned int v38; // [rsp+D0h] [rbp+58h]
  wchar_t *pszAutoPlayPackageFamilyName; // [rsp+D8h] [rbp+60h] BYREF

  ObjectProperties = 0;
  if ( !IsWindow(this->_hwndFrame) )
    return (unsigned int)ObjectProperties;
  if ( (dword_1806873E0 & 1) == 0 )
  {
    Keys[0].Store = DEVPROP_STORE_USER;
    dword_1806873E0 |= 1u;
    Keys[0].Key = DEVPKEY_DeviceSetup_DCA_State;
    Keys[1].Key = DEVPKEY_DeviceContainer_DCA_PackageFamilyName;
    Keys[2].Key = DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName;
    Keys[3].Key = DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath;
    Keys[4].Key = DEVPKEY_DeviceContainer_DCA_Tile_Background;
    Keys[5].Key = DEVPKEY_DeviceContainer_DCA_ItemNameDisplay;
    Keys[0].LocaleName = 0LL;
    Keys[1].Store = DEVPROP_STORE_SYSTEM;
    Keys[1].LocaleName = 0LL;
    Keys[2].Store = DEVPROP_STORE_SYSTEM;
    Keys[2].LocaleName = 0LL;
    Keys[3].Store = DEVPROP_STORE_USER;
    Keys[3].LocaleName = 0LL;
    Keys[4].Store = DEVPROP_STORE_USER;
    Keys[4].LocaleName = 0LL;
    Keys[5].Store = DEVPROP_STORE_USER;
    Keys[5].LocaleName = 0LL;
  }
  dwFlags = Keys;
  ObjectProperties = DevGetObjectProperties(2LL, this->_szContainerID, 4LL, 6LL);
  if ( ObjectProperties < 0 )
    return (unsigned int)ObjectProperties;
  v3 = 0LL;
  pszAutoPlayPackageFamilyName = 0LL;
  v4 = 0;
  v5 = 0LL;
  pszDCAPackageFamilyName = 0LL;
  v6 = 0LL;
  pszDCAItemDisplayName = 0LL;
  v7 = 0LL;
  pAutoPlayTile = 0LL;
  v38 = 0;
  LOBYTE(spRecommendedHandler.ptr_) = 0;
  if ( cPropertyCount != 6 )
  {
    ObjectProperties = -2147418113;
    goto LABEL_60;
  }
  do
  {
    pid = pProperties[(unsigned int)v7].CompKey.Key.pid;
    if ( pid == 12 )
    {
      v9 = *(_QWORD *)&pProperties[(unsigned int)v7].CompKey.Key.fmtid.Data1
         - *(_QWORD *)&DEVPKEY_DeviceSetup_DCA_State.fmtid.Data1;
      if ( !v9 )
        v9 = *(_QWORD *)pProperties[(unsigned int)v7].CompKey.Key.fmtid.Data4
           - *(_QWORD *)DEVPKEY_DeviceSetup_DCA_State.fmtid.Data4;
      if ( !v9 )
      {
        Buffer = (int *)pProperties[(unsigned int)v7].Buffer;
        if ( Buffer )
        {
          if ( pProperties[(unsigned int)v7].Type == 7 )
          {
            v4 = *Buffer;
            goto LABEL_57;
          }
        }
      }
    }
    if ( pid == 100 )
    {
      v11 = *(_QWORD *)&pProperties[(unsigned int)v7].CompKey.Key.fmtid.Data1
          - *(_QWORD *)&DEVPKEY_DeviceContainer_DCA_PackageFamilyName.fmtid.Data1;
      if ( !v11 )
        v11 = *(_QWORD *)pProperties[(unsigned int)v7].CompKey.Key.fmtid.Data4
            - *(_QWORD *)DEVPKEY_DeviceContainer_DCA_PackageFamilyName.fmtid.Data4;
      if ( !v11 )
      {
        v12 = (const wchar_t *)pProperties[(unsigned int)v7].Buffer;
        if ( v12 )
        {
          if ( pProperties[(unsigned int)v7].Type == 8210 )
          {
            v13 = -1LL;
            do
              ++v13;
            while ( v12[v13] );
            p_pszDCAPackageFamilyName = &pszDCAPackageFamilyName;
LABEL_49:
            _AllocStringWorker<CTCoAllocPolicy>(
              (void *)(6LL * (unsigned int)v7),
              0,
              v12,
              v13,
              (unsigned __int64)dwFlags,
              p_pszDCAPackageFamilyName);
            goto LABEL_57;
          }
        }
      }
    }
    if ( pid == 116 )
    {
      v15 = *(_QWORD *)&pProperties[(unsigned int)v7].CompKey.Key.fmtid.Data1
          - *(_QWORD *)&DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName.fmtid.Data1;
      if ( !v15 )
        v15 = *(_QWORD *)pProperties[(unsigned int)v7].CompKey.Key.fmtid.Data4
            - *(_QWORD *)DEVPKEY_DeviceContainer_AutoPlay_PackageFamilyName.fmtid.Data4;
      if ( !v15 )
      {
        v12 = (const wchar_t *)pProperties[(unsigned int)v7].Buffer;
        if ( v12 )
        {
          if ( pProperties[(unsigned int)v7].Type == 18 )
          {
            v13 = -1LL;
            do
              ++v13;
            while ( v12[v13] );
            p_pszDCAPackageFamilyName = &pszAutoPlayPackageFamilyName;
            goto LABEL_49;
          }
        }
      }
    }
    if ( pid == 107 )
    {
      v16 = *(_QWORD *)&pProperties[(unsigned int)v7].CompKey.Key.fmtid.Data1
          - *(_QWORD *)&DEVPKEY_DeviceContainer_DCA_ItemNameDisplay.fmtid.Data1;
      if ( !v16 )
        v16 = *(_QWORD *)pProperties[(unsigned int)v7].CompKey.Key.fmtid.Data4
            - *(_QWORD *)DEVPKEY_DeviceContainer_DCA_ItemNameDisplay.fmtid.Data4;
      if ( !v16 )
      {
        v12 = (const wchar_t *)pProperties[(unsigned int)v7].Buffer;
        if ( v12 )
        {
          if ( pProperties[(unsigned int)v7].Type == 18 )
          {
            v13 = -1LL;
            do
              ++v13;
            while ( v12[v13] );
            p_pszDCAPackageFamilyName = &pszDCAItemDisplayName;
            goto LABEL_49;
          }
        }
      }
    }
    if ( pid == 105 )
    {
      v17 = *(_QWORD *)&pProperties[(unsigned int)v7].CompKey.Key.fmtid.Data1
          - *(_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath.fmtid.Data1;
      if ( !v17 )
        v17 = *(_QWORD *)pProperties[(unsigned int)v7].CompKey.Key.fmtid.Data4
            - *(_QWORD *)DEVPKEY_DeviceContainer_DCA_Tile_KeystoneImagePath.fmtid.Data4;
      if ( !v17 )
      {
        v12 = (const wchar_t *)pProperties[(unsigned int)v7].Buffer;
        if ( v12 )
        {
          if ( pProperties[(unsigned int)v7].Type == 18 )
          {
            v13 = -1LL;
            do
              ++v13;
            while ( v12[v13] );
            p_pszDCAPackageFamilyName = (wchar_t **)&pAutoPlayTile;
            goto LABEL_49;
          }
        }
      }
    }
    if ( pid == 106 )
    {
      v18 = *(_QWORD *)&pProperties[(unsigned int)v7].CompKey.Key.fmtid.Data1
          - *(_QWORD *)&DEVPKEY_DeviceContainer_DCA_Tile_Background.fmtid.Data1;
      if ( !v18 )
        v18 = *(_QWORD *)pProperties[(unsigned int)v7].CompKey.Key.fmtid.Data4
            - *(_QWORD *)DEVPKEY_DeviceContainer_DCA_Tile_Background.fmtid.Data4;
      if ( !v18 )
      {
        v19 = (unsigned int *)pProperties[(unsigned int)v7].Buffer;
        if ( v19 )
        {
          if ( pProperties[(unsigned int)v7].Type == 7 )
          {
            v38 = *v19;
            LOBYTE(spRecommendedHandler.ptr_) = 1;
          }
        }
      }
    }
LABEL_57:
    LODWORD(v7) = (_DWORD)v7 + 1;
  }
  while ( (unsigned int)v7 < cPropertyCount );
  v5 = pszDCAPackageFamilyName;
  v6 = pszDCAItemDisplayName;
  v7 = pAutoPlayTile;
  v3 = pszAutoPlayPackageFamilyName;
LABEL_60:
  if ( ObjectProperties >= 0 && !StrCmpIW(v5, v3) )
  {
    switch ( v4 )
    {
      case 0:
      case 6:
        if ( (dword_1806873E0 & 2) == 0 )
        {
          DownloadingKeys_0[0].Store = DEVPROP_STORE_USER;
          dword_1806873E0 |= 2u;
          DownloadingKeys_0[0].Key = DEVPKEY_DeviceSetup_DCA_State;
          DownloadingKeys_0[0].LocaleName = 0LL;
        }
        ObjectProperties = DevCreateObjectQuery(
                             2LL,
                             1LL,
                             1LL,
                             DownloadingKeys_0,
                             0,
                             0LL,
                             CAutoPlayHandlerChooser::DownloadStateChange,
                             this,
                             &this->_hDownloadingStateQuery);
        break;
      case 1:
        if ( !this->_fDownloadingHandlerShown )
        {
          v20 = StrToID(g_rgGroupTitleElements[0]);
          Descendent = (wchar_t *)DirectUI::Element::FindDescendent(this->_peRoot, v20);
          pszDCAItemDisplayName = Descendent;
          v22 = StrToID(g_rgGroupItemElements[0]);
          v23 = DirectUI::Element::FindDescendent(this->_peRoot, v22);
          v24 = v23;
          if ( Descendent )
          {
            if ( v23 )
            {
              pAutoPlayTile = 0LL;
              if ( LOBYTE(spRecommendedHandler.ptr_) )
                ppElement = v38;
              else
                ppElement = ColorFromEnumI(20011LL);
              clrDownloadingColor = (wchar_t *)v7;
              if ( !v7 )
                clrDownloadingColor = this->_pszBannerIcon;
              pszHeader = v6;
              if ( !v6 )
                pszHeader = this->_pszHeader;
              ObjectProperties = AutoPlayTile::CreateAndInitInProgress(
                                   (DirectUI::Element *)clrDownloadingColor,
                                   this,
                                   v24,
                                   this->_pszDeviceID,
                                   this->_pszRecommendedApp,
                                   pszHeader,
                                   clrDownloadingColor,
                                   ppElement,
                                   &pAutoPlayTile);
              if ( ObjectProperties >= 0 )
              {
                v28 = (AutoPlayTile *)pAutoPlayTile;
                ObjectProperties = DirectUI::Element::Add(v24, pAutoPlayTile);
                if ( ObjectProperties < 0
                  || (v29 = pszDCAItemDisplayName,
                      this->_pDownloadingTile = v28,
                      ObjectProperties = DirectUI::Element::SetLayoutPos((DirectUI::Element *)v29, 1),
                      ObjectProperties < 0)
                  || (ObjectProperties = DirectUI::Element::SetLayoutPos(v24, 1), ObjectProperties < 0) )
                {
                  if ( v28 )
                  {
                    DirectUI::Element::Destroy(v28, 1);
                    this->_pDownloadingTile = 0LL;
                  }
                }
                else
                {
                  this->_fDownloadingHandlerShown = 1;
                  CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(this);
                  this->ShowOtherChoicesHeader(this);
                }
              }
            }
          }
        }
        break;
      case 4:
        spRecommendedHandler.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRecommendedHandler);
        ObjectProperties = CoCreateInstance(
                             &CLSID_AutoplayHandler,
                             0LL,
                             3u,
                             &GUID_18ce81db_c2ba_49c7_b6af_01820f02a1d2,
                             (LPVOID *)&spRecommendedHandler.ptr_);
        if ( ObjectProperties >= 0 )
        {
          ObjectProperties = spRecommendedHandler.ptr_->Initialize(spRecommendedHandler.ptr_, this->_pszRecommendedApp);
          if ( ObjectProperties >= 0 )
          {
            ObjectProperties = spRecommendedHandler.ptr_->SetDevicePath(spRecommendedHandler.ptr_, this->_pszDeviceID);
            if ( ObjectProperties >= 0 )
              ObjectProperties = CAutoPlayHandlerChooser::AddRecommendedHandler(this, spRecommendedHandler.ptr_);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRecommendedHandler);
        break;
    }
  }
  CoTaskMemFree(v5);
  CoTaskMemFree(pszAutoPlayPackageFamilyName);
  CoTaskMemFree(v6);
  CoTaskMemFree(v7);
  DevFreeObjectProperties(cPropertyCount, pProperties);
  return (unsigned int)ObjectProperties;
}
