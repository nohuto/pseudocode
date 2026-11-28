/*
 * XREFs of ?AddViewToNewLayout@TabletModePositionerOperation@@AEAAJPEAUIApplicationView@@AEBUtagRECT@@W4APP_LAYOUT_INSERT_LOCATION@@@Z @ 0x180464678
 * Callers:
 *     ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z @ 0x1804649C0 (-CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E6438 (-s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall TabletModePositionerOperation::AddViewToNewLayout(
        TabletModePositionerOperation *this,
        IApplicationView *view,
        const tagRECT *rect,
        APP_LAYOUT_INSERT_LOCATION alil)
{
  HRESULT Instance_View; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> item; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  item.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&item);
  Instance_View = CAppLayoutItem::s_CreateInstance_View(
                    view,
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
      goto LABEL_7;
    }
    v10 = 376;
  }
  else
  {
    v10 = 373;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v10,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
    Instance_View);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&item);
  return v9;
}
