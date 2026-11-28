/*
 * XREFs of ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z @ 0x1804AE44C
 * Callers:
 *     ?GetContextMenu@AllUpViewController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z @ 0x1802F58F0 (-GetContextMenu@AllUpViewController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z.c)
 *     ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ @ 0x1803E8138 (-DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ.c)
 *     ?GetAppViewCloseOverrideOperation@ScreenManager@@UEAAJPEAUIAppLayout@@PEAUIApplicationView@@_NPEAPEAUIAppLayoutOperation@@@Z @ 0x1804264D0 (-GetAppViewCloseOverrideOperation@ScreenManager@@UEAAJPEAUIAppLayout@@PEAUIApplicationView@@_NPE.c)
 *     ?IsRelatedWin32ViewPresentInLayout@ScreenManagerHelpers@@YAJPEAUIAppLayout@@PEAUIApplicationView@@PEAPEAU3@@Z @ 0x1804269A8 (-IsRelatedWin32ViewPresentInLayout@ScreenManagerHelpers@@YAJPEAUIAppLayout@@PEAUIApplicationView.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x1804AE608 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositionerHelpers::GetApplicationViewsFromLayout(
        IAppLayout *layout,
        unsigned int *viewCountArg,
        IApplicationView **view1,
        IApplicationView **view2)
{
  IAppLayout_vtbl *v5; // rax
  unsigned int v9; // esi
  HRESULT v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edx
  IAppLayoutItem *ptr; // rbx
  IAppLayoutItem *v14; // rbx
  IApplicationView *v16; // rax
  IApplicationView *v17; // rax
  void *retaddr; // [rsp+68h] [rbp+38h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> item; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> appView2; // [rsp+78h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> appView1; // [rsp+80h] [rbp+50h] BYREF

  *view1 = 0LL;
  *view2 = 0LL;
  v5 = layout->__vftable;
  *viewCountArg = 0;
  v9 = v5->GetItemCountOfType(layout, ALIT_APP);
  if ( v9 )
  {
    appView1.ptr_ = 0LL;
    appView2.ptr_ = 0LL;
    item.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
    v10 = layout->GetItemOfType(layout, 0, ALIT_APP, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&item);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 66;
LABEL_11:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v12,
        "shell\\twinui\\common\\tabletmodepositionerhelpers.cpp",
        v10);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appView2);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appView1);
      return v11;
    }
    ptr = item.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appView1);
    v10 = ptr->GetView(ptr, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&appView1.ptr_);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 67;
      goto LABEL_11;
    }
    if ( v9 == 2 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
      v10 = layout->GetItemOfType(layout, 1u, ALIT_APP, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&item);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 71;
        goto LABEL_11;
      }
      v14 = item.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appView2);
      v10 = v14->GetView(v14, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&appView2.ptr_);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 72;
        goto LABEL_11;
      }
    }
    v16 = appView1.ptr_;
    appView1.ptr_ = 0LL;
    *view1 = v16;
    v17 = appView2.ptr_;
    appView2.ptr_ = 0LL;
    *view2 = v17;
    *viewCountArg = v9;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appView2);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appView1);
  }
  return 0LL;
}
