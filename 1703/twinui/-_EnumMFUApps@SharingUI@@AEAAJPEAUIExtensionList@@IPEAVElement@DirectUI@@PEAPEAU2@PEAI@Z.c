/*
 * XREFs of ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x180410D2C
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1804108A0 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801DCB74 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x18040E838 (-FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x1804105B8 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18041233C (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 */

__int64 __fastcall SharingUI::_EnumMFUApps(
        SharingUI *this,
        IExtensionList *pelShareExtensions,
        unsigned int peMFUApps,
        DirectUI::Element *ppelMFUApps,
        IExtensionList **pcMFUApps,
        unsigned int *pelShareExtensions_0)
{
  unsigned int v6; // edi
  EXTENSIONLIST_HIDDEN_OPTION v10; // r8d
  int ConditionHelper; // esi
  IExtensionList *ptr; // rbx
  IExtensionList *v13; // rcx
  __int64 Children; // rbx
  __int64 v15; // rax
  Microsoft::WRL::ComPtr<IExtensionList> spelMFUExtensions; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IExtensionList> filteredExtensions; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ICondition> spc; // [rsp+50h] [rbp-30h] BYREF
  CValuePtr v20; // [rsp+58h] [rbp-28h] BYREF
  SORTCOLUMN sc; // [rsp+60h] [rbp-20h] BYREF

  v6 = 0;
  spc.ptr_ = 0LL;
  *pcMFUApps = 0LL;
  *pelShareExtensions_0 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spc);
  ConditionHelper = SharingUI::_CreateConditionHelper(this, ELPO_UNPINNED, v10, ELUO_MFU, &spc.ptr_);
  if ( ConditionHelper >= 0 )
  {
    filteredExtensions.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&filteredExtensions);
    ConditionHelper = SharingUI::FilterExtensionListForAllowedTargets(
                        this,
                        pelShareExtensions,
                        &filteredExtensions.ptr_);
    if ( ConditionHelper >= 0 )
    {
      sc.direction = -1;
      ptr = filteredExtensions.ptr_;
      sc.propkey = PKEY_AppContract_Relevance;
      spelMFUExtensions.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spelMFUExtensions);
      ConditionHelper = ptr->GetFilteredAndSortedExtensionList(ptr, spc.ptr_, &sc, 1u, 5u, 0LL, &spelMFUExtensions.ptr_);
      if ( ConditionHelper >= 0 )
      {
        ConditionHelper = this->_spTileFactory.ptr_->PopulateElementWithExtensionTiles(
                            this->_spTileFactory.ptr_,
                            spelMFUExtensions.ptr_,
                            TILE_STYLE_SHARE_CHARM_WINDOW,
                            ppelMFUApps);
        if ( ConditionHelper >= 0 )
        {
          v13 = spelMFUExtensions.ptr_;
          if ( spelMFUExtensions.ptr_ )
          {
            spelMFUExtensions.ptr_->AddRef(spelMFUExtensions.ptr_);
            v13 = spelMFUExtensions.ptr_;
          }
          *pcMFUApps = v13;
          ConditionHelper = SharingUI::_SyncAppSectionVisibility((SharingUI *)v13, ppelMFUApps, pelShareExtensions_0);
          if ( *pelShareExtensions_0 )
          {
            v20._pv = 0LL;
            Children = DirectUI::Element::GetChildren(ppelMFUApps, &v20);
            if ( Children )
            {
              while ( v6 < (*(_DWORD *)Children & 0xFFFFFFFu) )
              {
                if ( (*(_DWORD *)Children & 0x10000000) != 0 )
                  v15 = *(_QWORD *)(Children + 8);
                else
                  v15 = Children + 8;
                DirectUI::Element::SetID(*(DirectUI::Element **)(v15 + 8LL * v6++), L"MFUAppListTile");
              }
            }
            CValuePtr::Release(&v20);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spelMFUExtensions);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&filteredExtensions);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spc);
  return (unsigned int)ConditionHelper;
}
