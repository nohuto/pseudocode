/*
 * XREFs of ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802E6404
 * Callers:
 *     ?s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802E73E0 (-s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801DCB74 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802E2930 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x1802E5BB4 (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x1802E6864 (-_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStrin.c)
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802E6C24 (-_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z @ 0x1802E6DE4 (-_SetEmptyListMessage@CSimpleAppList@@AEAAX_N@Z.c)
 */

char __fastcall CSimpleAppList::WndProc(CSimpleAppList *this, unsigned int uMsg, void *wParam, ITEMIDLIST *lParam)
{
  char v4; // di
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  unsigned int v12; // edx
  CLauncherSettings *v13; // rcx
  int v14; // eax
  _ITEMIDLIST_ABSOLUTE **v15; // r15
  wchar_t *v16; // rcx
  __int64 v17; // rax
  struct DirectUI::Element *Descendent; // rdx
  struct DirectUI::Element **v19; // rdx
  DirectUI::Element *Parent; // rbx
  unsigned __int16 v21; // ax
  HANDLE v22; // rbx
  const _ITEMIDLIST_ABSOLUTE *v23; // r9
  DirectUI::Value *pv; // rbx
  _DWORD *Children; // rax
  _DWORD *v26; // r15
  struct DirectUI::Element *v27; // r12
  unsigned int v28; // ebx
  unsigned int v29; // r13d
  _DWORD *v30; // rcx
  struct DirectUI::Element *v31; // rcx
  wchar_t *psz; // rbx
  const wchar_t *v33; // rax
  int v34; // eax
  bool v35; // dl
  DirectUI::Element *peEmptyListMessage; // rcx
  unsigned int v37; // edx
  CLauncherSettings *v38; // rcx
  int ScaleFactorForPart; // eax
  CMemString<CMemString_PolicyCoTaskMem> spszAppId; // [rsp+30h] [rbp-30h] BYREF
  CValuePtr spvList; // [rsp+38h] [rbp-28h] BYREF
  _ITEMIDLIST_ABSOLUTE **ppidl; // [rsp+40h] [rbp-20h] BYREF
  IBaseTileElement *pTileElement; // [rsp+48h] [rbp-18h] BYREF
  struct DirectUI::Element *v45; // [rsp+50h] [rbp-10h]
  int lEvent; // [rsp+98h] [rbp+38h] BYREF

  v4 = 0;
  v8 = uMsg - 1034;
  if ( !v8 )
  {
    spvList._pv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spvList);
    if ( SHCreateItemWithParent(
           this->_pHelper->_spidlAppsFolder._obj,
           0LL,
           lParam,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&spvList._pv) >= 0
      && this->_spItemTileFactory.ptr_->CreateElementForItem(
           this->_spItemTileFactory.ptr_,
           (IShellItem *)spvList._pv,
           TILE_STYLE_FLYOUT,
           (DirectUI::Element **)&spszAppId) >= 0 )
    {
      ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v38, v37);
      DirectUI::Element::SetWidth((DirectUI::Element *)spszAppId._psz, 344 * ScaleFactorForPart / 100);
      if ( (int)DirectUI::Element::Add(
                  this,
                  (struct DirectUI::Element *)spszAppId._psz,
                  (int (*)(const void *, const void *))CSimpleAppList::_s_SortItemsProc) < 0 )
        DirectUI::Element::Destroy((DirectUI::Element *)spszAppId._psz, 0);
    }
    ILFree(lParam);
    v4 = 1;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spvList);
    return v4;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    spszAppId._psz = 0LL;
    spvList._pv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spvList);
    if ( SHCreateItemWithParent(
           this->_pHelper->_spidlAppsFolder._obj,
           0LL,
           lParam,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           (void **)&spvList._pv) >= 0 )
    {
      pv = spvList._pv;
      CoTaskMemFree(spszAppId._psz);
      (*(void (__fastcall **)(DirectUI::Value *, _tagpropertykey *, CMemString<CMemString_PolicyCoTaskMem> *))(*(_QWORD *)pv + 136LL))(
        pv,
        &PKEY_AppUserModel_ID,
        &spszAppId);
    }
    if ( spszAppId._psz && *spszAppId._psz )
    {
      ppidl = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(this, &ppidl);
      v26 = Children;
      if ( Children )
      {
        v27 = 0LL;
        v28 = *Children & 0xFFFFFFF;
        v29 = 0;
        lEvent = v28;
        do
        {
          if ( v29 >= v28 )
            break;
          if ( (*v26 & 0x10000000) != 0 )
            v30 = (_DWORD *)*((_QWORD *)v26 + 1);
          else
            v30 = v26 + 2;
          v31 = *(struct DirectUI::Element **)&v30[2 * v29];
          v45 = v31;
          if ( v31 )
          {
            if ( v31->QueryInterface(v31, &GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57, (void **)&pTileElement) >= 0 )
            {
              psz = spszAppId._psz;
              v33 = pTileElement->GetAppID(pTileElement);
              v34 = CompareStringOrdinal(psz, -1, v33, -1, 1);
              v28 = lEvent;
              if ( v34 != 2 )
                v27 = v45;
            }
          }
          ++v29;
        }
        while ( !v27 );
        if ( v27 )
        {
          if ( (int)DirectUI::Element::Remove(this, v27) >= 0 && v28 == 1 )
          {
            CSimpleAppList::_SetEmptyListMessage(this, v35);
            peEmptyListMessage = this->_peEmptyListMessage;
            if ( peEmptyListMessage )
              peEmptyListMessage->SetKeyFocus(peEmptyListMessage);
          }
        }
      }
      CValuePtr::Release((CValuePtr *)&ppidl);
    }
    ILFree(lParam);
    v4 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spvList);
    v16 = spszAppId._psz;
    goto LABEL_12;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v22 = SHChangeNotification_Lock(wParam, (DWORD)lParam, &ppidl, &lEvent);
    if ( v22 )
    {
      CSimpleAppList::_OnChange(this, lEvent, *ppidl, v23);
      SHChangeNotification_Unlock(v22);
    }
    return 1;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    spvList._pv = 0LL;
    v17 = DirectUI::Element::GetChildren(this, &spvList);
    if ( !v17
      || (*(_DWORD *)v17 & 0xFFFFFFF) == 0
      || ((*(_DWORD *)v17 & 0x10000000) == 0
        ? (v19 = (struct DirectUI::Element **)(v17 + 8))
        : (v19 = *(struct DirectUI::Element ***)(v17 + 8)),
          (Descendent = *v19) == 0LL) )
    {
      if ( this->_peEmptyListMessage )
      {
        CSimpleAppList::_SetEmptyListMessage(this, (bool)Descendent);
        this->_peEmptyListMessage->SetKeyFocus(this->_peEmptyListMessage);
      }
      goto LABEL_26;
    }
    if ( (this->_flags & 1) != 0 )
    {
      Parent = DirectUI::Element::GetParent(this);
      if ( !Parent )
      {
LABEL_26:
        v4 = 1;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockscreenApplications_LoadPopup_Stop);
        CValuePtr::Release(&spvList);
        return v4;
      }
      v21 = StrToID(L"LockScreenRemoveApp");
      Descendent = DirectUI::Element::FindDescendent(Parent, v21);
    }
    if ( Descendent )
      Descendent->SetKeyFocus(Descendent);
    goto LABEL_26;
  }
  if ( v11 == 1 )
  {
    if ( CSimpleAppList::_CreatePackageElement(
           this,
           (const wchar_t *)wParam,
           (CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)lParam,
           (DirectUI::Element **)&ppidl) >= 0 )
    {
      v14 = CLauncherSettings::GetScaleFactorForPart(v13, v12);
      v15 = ppidl;
      DirectUI::Element::SetWidth((DirectUI::Element *)ppidl, 344 * v14 / 100);
      if ( (int)DirectUI::Element::Add(this, (struct DirectUI::Element *)v15) < 0 )
        DirectUI::Element::Destroy((DirectUI::Element *)v15, 0);
    }
    if ( lParam )
      CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)lParam);
    v16 = (wchar_t *)wParam;
LABEL_12:
    CoTaskMemFree(v16);
  }
  return v4;
}
