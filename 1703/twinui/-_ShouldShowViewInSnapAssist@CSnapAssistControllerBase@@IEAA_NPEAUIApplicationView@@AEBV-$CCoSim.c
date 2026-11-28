/*
 * XREFs of ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIApplicationView@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@@Z @ 0x1804239F4
 * Callers:
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@PEAPEAUIObjectCollection@@@Z @ 0x1804233D4 (-_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISna.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180025590 (-CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1801A4630 (-CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1801A4A4C (-HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ??$FindEx@VCSnappedWindowFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@QEBAJAEBVCSnappedWindowFinder@@AEBV?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180422374 (--$FindEx@VCSnappedWindowFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UISnappedWindow@@@WRL@Microsoft.c)
 *     ?_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ @ 0x1804237D8 (-_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ.c)
 */

char __fastcall CSnapAssistControllerBase::_ShouldShowViewInSnapAssist(
        CSnapAssistControllerBase *this,
        IAppLayoutItem *pView,
        const CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > > *rgSnappedWindows,
        IAppLayout *pNewAppLayout)
{
  char v4; // di
  IVirtualDesktopManagerInternal *ptr; // rbx
  char v10; // si
  HRESULT v11; // eax
  const Microsoft::WRL::ComPtr<ISnappedWindow> *v12; // r8
  HRESULT v13; // eax
  int v14; // ebx
  HRESULT v15; // eax
  int v16; // ebx
  int fCanReceiveInput; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> spCurrentVirtualDesktop; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v20; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v21; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int64 iFound; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  int fVisible; // [rsp+90h] [rbp+30h] BYREF

  v4 = 0;
  fVisible = 0;
  ptr = this->_spVirtualDesktopManager.ptr_;
  spCurrentVirtualDesktop.ptr_ = 0LL;
  v10 = 0;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spCurrentVirtualDesktop);
  v11 = ptr->GetCurrentDesktop(ptr, &spCurrentVirtualDesktop.ptr_);
  if ( v11 >= 0 )
  {
    if ( ApplicationViewHelpers::CanResizeView((IApplicationView *)pView) )
    {
      if ( ApplicationViewHelpers::CanMaximizeView((IApplicationView *)pView) )
      {
        v21.ptr_ = 0LL;
        v20.ptr_ = pView;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v20);
        v10 = 3;
        if ( (int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<ISnappedWindow>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow>>>::FindEx<CSnappedWindowFinder>(
                    &rgSnappedWindows->CTSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISnappedWindow> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > >,
                    (const CSnappedWindowFinder *)&v20,
                    v12,
                    &iFound) < 0 )
        {
          v13 = spCurrentVirtualDesktop.ptr_->IsViewVisible(
                  spCurrentVirtualDesktop.ptr_,
                  (IApplicationView *)pView,
                  &fVisible);
          v14 = v13;
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x134u,
              "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
              v13);
          if ( v14 >= 0 && fVisible )
          {
            v15 = ((__int64 (__fastcall *)(IAppLayoutItem *, int *))pView->__vftable[2].GetType)(
                    pView,
                    &fCanReceiveInput);
            v16 = v15;
            if ( v15 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x135u,
                "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
                v15);
            if ( v16 >= 0
              && fCanReceiveInput
              && (!CSnapAssistControllerBase::_IsTabletMode(this)
               || !ApplicationViewHelpers::HasRootSwitchableOwner((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pView)) )
            {
              if ( !pNewAppLayout || (v10 = 3, !pNewAppLayout->ContainsView(pNewAppLayout, (IApplicationView *)pView)) )
              {
                v4 = 1;
                v10 = 3;
              }
            }
          }
        }
      }
    }
    if ( (v10 & 2) != 0 )
    {
      v10 &= ~2u;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v20);
    }
    if ( (v10 & 1) != 0 )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x124u, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", v11);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spCurrentVirtualDesktop);
  return v4;
}
