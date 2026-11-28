/*
 * XREFs of ?UpdateLayoutItemsSizeConstraints@TabletModeViewManager@@AEAAXXZ @ 0x1804601B0
 * Callers:
 *     ?ShowAppResizeView@TabletModeViewManager@@UEAAJPEAUIApplicationView@@W4MOVE_SIZE_TYPE@@UtagPOINT@@@Z @ 0x18045F240 (-ShowAppResizeView@TabletModeViewManager@@UEAAJPEAUIApplicationView@@W4MOVE_SIZE_TYPE@@UtagPOINT.c)
 *     ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUtagRECT@@PEAUtagPOINT@@2W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputSource@@@Z @ 0x18045F5E8 (-ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModeViewManager::UpdateLayoutItemsSizeConstraints(TabletModeViewManager *this)
{
  ITabletModePositioner *ptr; // rbx
  HRESULT v2; // eax
  unsigned int v3; // edx
  IAppLayout *v4; // rbx
  HRESULT v5; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> appLayoutEnum; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> appLayout; // [rsp+28h] [rbp-58h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+30h] [rbp-50h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]

  ptr = this->m_tabletModePositioner.ptr_;
  appLayout.ptr_ = 0LL;
  appLayoutEnum.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
  v2 = ptr->GetAppLayout(ptr, &appLayout.ptr_);
  if ( v2 < 0 )
  {
    v3 = 612;
LABEL_3:
    wil::details::in1diag3::_Log_Hr(retaddr, v3, "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v2);
    goto LABEL_4;
  }
  v4 = appLayout.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appLayoutEnum);
  v2 = v4->GetItemEnum(v4, &appLayoutEnum.ptr_);
  if ( v2 < 0 )
  {
    v3 = 613;
    goto LABEL_3;
  }
  while ( appLayoutEnum.ptr_->GetNextItem(appLayoutEnum.ptr_, ALIT_APP, &aleItem) >= 0 )
  {
    v5 = aleItem.pView->QuerySizeConstraintsFromApp(aleItem.pView);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x26Au, "shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp", v5);
  }
LABEL_4:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appLayoutEnum);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
}
