/*
 * XREFs of ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x180410F1C
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1804108A0 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801DCB74 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x18040E838 (-FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x1804105B8 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x1804A9194 (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall SharingUI::_EnumPinnedApps(
        SharingUI *this,
        IExtensionList *pelShareExtensions,
        unsigned int pePinnedApps,
        DirectUI::Element *pcPinnedApps,
        unsigned int *pelShareExtensions_0)
{
  unsigned int v6; // edi
  EXTENSIONLIST_HIDDEN_OPTION v9; // r8d
  int ConditionHelper; // esi
  IExtensionList *ptr; // rbx
  unsigned int ChildElementCount; // eax
  __int64 Children; // rbx
  __int64 v14; // rax
  Microsoft::WRL::ComPtr<IExtensionList> spelPinnedExtensions; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IExtensionList> filteredExtensions; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ICondition> spc; // [rsp+50h] [rbp-30h] BYREF
  CValuePtr v19; // [rsp+58h] [rbp-28h] BYREF
  SORTCOLUMN sc; // [rsp+60h] [rbp-20h] BYREF

  v6 = 0;
  spc.ptr_ = 0LL;
  *pelShareExtensions_0 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spc);
  ConditionHelper = SharingUI::_CreateConditionHelper(this, ELPO_PINNED, v9, ELUO_ANY, &spc.ptr_);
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
      ptr = filteredExtensions.ptr_;
      sc.propkey = PKEY_AppContract_PinnedOrder;
      spelPinnedExtensions.ptr_ = 0LL;
      sc.direction = 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spelPinnedExtensions);
      ConditionHelper = ptr->GetFilteredAndSortedExtensionList(
                          ptr,
                          spc.ptr_,
                          &sc,
                          1u,
                          50u,
                          0LL,
                          &spelPinnedExtensions.ptr_);
      if ( ConditionHelper >= 0 )
      {
        ConditionHelper = this->_spTileFactory.ptr_->PopulateElementWithExtensionTiles(
                            this->_spTileFactory.ptr_,
                            spelPinnedExtensions.ptr_,
                            TILE_STYLE_SHARE_CHARM_WINDOW,
                            pcPinnedApps);
        if ( ConditionHelper >= 0 )
        {
          ChildElementCount = DUI_GetChildElementCount(pcPinnedApps);
          *pelShareExtensions_0 = ChildElementCount;
          if ( ChildElementCount )
          {
            v19._pv = 0LL;
            Children = DirectUI::Element::GetChildren(pcPinnedApps, &v19);
            if ( Children )
            {
              while ( v6 < (*(_DWORD *)Children & 0xFFFFFFFu) )
              {
                if ( (*(_DWORD *)Children & 0x10000000) != 0 )
                  v14 = *(_QWORD *)(Children + 8);
                else
                  v14 = Children + 8;
                DirectUI::Element::SetID(*(DirectUI::Element **)(v14 + 8LL * v6++), L"PinnedAppListTile");
              }
            }
            CValuePtr::Release(&v19);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spelPinnedExtensions);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&filteredExtensions);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spc);
  return (unsigned int)ConditionHelper;
}
