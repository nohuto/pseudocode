/*
 * XREFs of ?AddViewToNewLayout@TabletModePositionerOperation@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@W4APP_LAYOUT_INSERT_LOCATION@@@Z @ 0x18042AB58
 * Callers:
 *     ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z @ 0x18042AE40 (-CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804AA6D4 (-s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS.c)
 *     ?GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z @ 0x1804AEA78 (-GetViewLayoutBehaviorFlags@@YAJPEAUIApplicationView@@PEAW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z.c)
 */

__int64 __fastcall TabletModePositionerOperation::AddViewToNewLayout(
        TabletModePositionerOperation *this,
        IApplicationView *view,
        const tagRECT *rect,
        APP_LAYOUT_INSERT_LOCATION alil)
{
  HRESULT ViewLayoutBehaviorFlags; // eax
  unsigned int v9; // ebx
  HRESULT Instance_View; // eax
  unsigned int v11; // edx
  APP_LAYOUT_ITEM_BEHAVIOR_FLAGS viewFlags; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> item; // [rsp+38h] [rbp-10h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  ViewLayoutBehaviorFlags = GetViewLayoutBehaviorFlags(view, &viewFlags);
  v9 = ViewLayoutBehaviorFlags;
  if ( ViewLayoutBehaviorFlags >= 0 )
  {
    item.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&item);
    Instance_View = CAppLayoutItem::s_CreateInstance_View(
                      view,
                      viewFlags,
                      &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
                      (void **)&item.ptr_);
    v9 = Instance_View;
    if ( Instance_View >= 0 )
    {
      item.ptr_->SetRect(item.ptr_, ALRT_LAYOUT, rect);
      item.ptr_->SetRect(item.ptr_, ALRT_WINDOW, rect);
      Instance_View = this->_spAppLayoutNew.ptr_->AddItem(this->_spAppLayoutNew.ptr_, item.ptr_, alil, 0LL);
      v9 = Instance_View;
      if ( Instance_View >= 0 )
      {
        v9 = 0;
        goto LABEL_9;
      }
      v11 = 394;
    }
    else
    {
      v11 = 390;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      Instance_View);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&item);
    return v9;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x183u,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
    ViewLayoutBehaviorFlags);
  return v9;
}
