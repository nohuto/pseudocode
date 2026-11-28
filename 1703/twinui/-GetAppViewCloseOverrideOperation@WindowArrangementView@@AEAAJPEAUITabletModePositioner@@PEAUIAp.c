/*
 * XREFs of ?GetAppViewCloseOverrideOperation@WindowArrangementView@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180467A10
 * Callers:
 *     ?ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x180468E9C (-ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ReverseAppToAppSwitch@PEAUIAppLayout@@AEAPEAUIApplicationView@@W4AppCloseMethod@@@TabletModeTelemetry@@SAX$$QEAPEAUIAppLayout@@AEAPEAUIApplicationView@@$$QEAW4AppCloseMethod@@@Z @ 0x180455130 (--$ReverseAppToAppSwitch@PEAUIAppLayout@@AEAPEAUIApplicationView@@W4AppCloseMethod@@@TabletModeT.c)
 */

__int64 __fastcall WindowArrangementView::GetAppViewCloseOverrideOperation(
        WindowArrangementView *this,
        ITabletModePositioner *positioner,
        IApplicationView *viewBeingClosed,
        IAppLayoutOperation **operation)
{
  HRESULT v8; // eax
  int v9; // ebx
  ITabletModePositionerPriv *ptr; // rbx
  Microsoft::WRL::ComPtr<ITabletModePositionerPriv> positionerPriv; // [rsp+30h] [rbp-10h] BYREF
  IAppLayout *v13; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  AppCloseMethod v15; // [rsp+78h] [rbp+38h] BYREF
  IApplicationView *v16; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IAppViewCloseOverrideBehavior> behavior; // [rsp+88h] [rbp+48h] BYREF

  v16 = viewBeingClosed;
  *operation = 0LL;
  positionerPriv.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&positionerPriv);
  v8 = positioner->QueryInterface(positioner, &GUID_ef2ef97b_ee1b_47a0_ad0c_8478ec6c722f, (void **)&positionerPriv);
  v9 = v8;
  if ( v8 >= 0 )
  {
    behavior.ptr_ = 0LL;
    ptr = positionerPriv.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&behavior);
    v9 = ptr->GetAppViewCloseOverrideBehavior(ptr, &behavior.ptr_);
    if ( v9 >= 0 )
    {
      v9 = behavior.ptr_->GetAppViewCloseOverrideOperation(
             behavior.ptr_,
             this->m_initialLayout.ptr_,
             viewBeingClosed,
             0,
             operation);
      if ( v9 >= 0 )
      {
        v13 = this->m_initialLayout.ptr_;
        v15 = SuppressPotential;
        TabletModeTelemetry::ReverseAppToAppSwitch<IAppLayout *,IApplicationView * &,enum AppCloseMethod>(
          &v13,
          &v16,
          &v15);
        v9 = 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&behavior);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x606u,
      "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&positionerPriv);
  return (unsigned int)v9;
}
