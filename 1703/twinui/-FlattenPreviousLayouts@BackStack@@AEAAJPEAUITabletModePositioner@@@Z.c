/*
 * XREFs of ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x18041D7C4
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18041DB68 (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$_InsertAt@AEBUStackEntry@@@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJAEBUStackEntry@@_K@Z @ 0x18041D144 (--$_InsertAt@AEBUStackEntry@@@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStac.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x18041D1F4 (--0StackEntry@@QEAA@AEBU0@@Z.c)
 *     ?MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplicationView@@W4BackOperationFlags@@PEAPEAUIAppLayout@@@Z @ 0x18041DC5C (-MakeAppFullScreenAndGetLayoutHelper@BackStack@@AEAAJPEAUITabletModePositioner@@PEAUIApplication.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x18041E198 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@1@Z @ 0x1804EA08C (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAPEAUIAp.c)
 */

__int64 __fastcall BackStack::FlattenPreviousLayouts(BackStack *this, ITabletModePositioner *tabletModePositioner)
{
  unsigned __int64 celem; // rdi
  StackEntry *parray; // rcx
  __int64 i; // rax
  IAppLayout *ptr; // r15
  HRESULT v8; // eax
  unsigned int v9; // ebx
  HRESULT ApplicationViewsInActivationOrder; // eax
  BackStack *v11; // rcx
  BackOperationFlags v12; // r9d
  HRESULT LayoutHelper; // eax
  unsigned int v14; // edx
  IApplicationView *v15; // rbx
  BackStack *v16; // rcx
  BackOperationFlags v17; // r9d
  HRESULT inserted; // eax
  unsigned int v19; // edx
  StackEntry entryOlder; // [rsp+30h] [rbp-50h] BYREF
  StackEntry entryNewer; // [rsp+48h] [rbp-38h] BYREF
  StackEntry entry; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]
  Microsoft::WRL::ComPtr<IApplicationView> viewOlder; // [rsp+B0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> viewNewer; // [rsp+C0h] [rbp+40h] BYREF

  celem = this->m_stack._celem;
  if ( celem )
  {
    parray = this->m_stack._parray;
    for ( i = 24 * celem - 24; ; i -= 24LL )
    {
      --celem;
      if ( *(StackEntryType *)((char *)&parray->type + i) == AppLayout )
        break;
      if ( !celem )
        return 0LL;
    }
    StackEntry::StackEntry(&entry, (StackEntry *)((char *)parray + i));
    ptr = entry.appLayout.ptr_;
    if ( entry.appLayout.ptr_->GetItemCountOfType(entry.appLayout.ptr_, ALIT_APP|ALIT_BUFFER) == 2 )
    {
      v8 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
             &this->m_stack,
             celem);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x124u,
          "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          v8);
LABEL_24:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entry.viewTarget);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entry);
        return v9;
      }
      viewNewer.ptr_ = 0LL;
      viewOlder.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewOlder);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewNewer);
      ApplicationViewsInActivationOrder = TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                            ptr,
                                            &viewNewer.ptr_,
                                            &viewOlder.ptr_);
      v9 = ApplicationViewsInActivationOrder;
      if ( ApplicationViewsInActivationOrder < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x128u,
          "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          ApplicationViewsInActivationOrder);
LABEL_23:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewOlder);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewNewer);
        goto LABEL_24;
      }
      entryNewer.appLayout.ptr_ = 0LL;
      entryNewer.flags = Default;
      entryNewer.viewTarget.ptr_ = 0LL;
      entryNewer.type = AppLayout;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entryNewer);
      LayoutHelper = BackStack::MakeAppFullScreenAndGetLayoutHelper(
                       v11,
                       tabletModePositioner,
                       viewNewer.ptr_,
                       v12,
                       &entryNewer.appLayout.ptr_);
      v9 = LayoutHelper;
      if ( LayoutHelper < 0 )
      {
        v14 = 304;
LABEL_15:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v14,
          "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          LayoutHelper);
LABEL_22:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entryNewer.viewTarget);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entryNewer);
        goto LABEL_23;
      }
      LayoutHelper = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
                       &this->m_stack,
                       &entryNewer,
                       (WindowArrangementViewDragData::DropTarget *)celem);
      v9 = LayoutHelper;
      if ( LayoutHelper < 0 )
      {
        v14 = 305;
        goto LABEL_15;
      }
      v15 = viewOlder.ptr_;
      if ( viewOlder.ptr_ )
      {
        entryOlder.appLayout.ptr_ = 0LL;
        entryOlder.flags = Default;
        entryOlder.viewTarget.ptr_ = 0LL;
        entryOlder.type = AppLayout;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entryOlder);
        inserted = BackStack::MakeAppFullScreenAndGetLayoutHelper(
                     v16,
                     tabletModePositioner,
                     v15,
                     v17,
                     &entryOlder.appLayout.ptr_);
        v9 = inserted;
        if ( inserted < 0 )
        {
          v19 = 315;
LABEL_21:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v19,
            "shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            inserted);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entryOlder.viewTarget);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entryOlder);
          goto LABEL_22;
        }
        inserted = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_InsertAt<StackEntry const &>(
                     &this->m_stack,
                     &entryOlder,
                     (WindowArrangementViewDragData::DropTarget *)celem);
        v9 = inserted;
        if ( inserted < 0 )
        {
          v19 = 316;
          goto LABEL_21;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entryOlder.viewTarget);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entryOlder);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entryNewer.viewTarget);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entryNewer);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewOlder);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewNewer);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entry.viewTarget);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&entry);
  }
  return 0LL;
}
