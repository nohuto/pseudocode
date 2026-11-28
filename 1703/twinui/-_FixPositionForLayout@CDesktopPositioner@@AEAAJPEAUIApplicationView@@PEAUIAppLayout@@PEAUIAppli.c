/*
 * XREFs of ?_FixPositionForLayout@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUIApplicationViewPosition@@PEAPEAU4@@Z @ 0x180419EB4
 * Callers:
 *     _lambda_dfebf297673207f513ad1d27a8f830a3_::operator() @ 0x18041916C (_lambda_dfebf297673207f513ad1d27a8f830a3_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18002595C (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EA44 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIOcclusionBasedApplicationViewPosition@@@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@@Details@12@@Z @ 0x180188E30 (--$As@UIOcclusionBasedApplicationViewPosition@@@-$ComPtr@UIApplicationViewPosition@@@WRL@Microso.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAU3@H@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@1$$QEAH@Z @ 0x180418DD0 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@AEAUta.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z @ 0x180418F60 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPos_ea_180418F60.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::_FixPositionForLayout(
        CDesktopPositioner *this,
        IApplicationView *view,
        IAppLayout *layout,
        IApplicationViewPosition *origPosition,
        IApplicationViewPosition **layoutAwarePosition)
{
  bool v7; // si
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  HRESULT v11; // eax
  unsigned int v12; // edx
  IApplicationViewPosition *ptr; // rax
  Microsoft::WRL::ComPtr<IApplicationViewPosition> layoutAwarePos; // [rsp+30h] [rbp-50h] BYREF
  ARRANGEMENT_BASED_VIEW_STATE arg1; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> item; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> occlusionPosition; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h]
  tagRECT rcRestore; // [rsp+58h] [rbp-28h] BYREF
  tagRECT rcSnapped; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  v19 = -2LL;
  *layoutAwarePosition = 0LL;
  layoutAwarePos.ptr_ = origPosition;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&layoutAwarePos);
  if ( layout->IsEmpty(layout) || !layout->ContainsView(layout, view) )
    goto LABEL_20;
  v7 = layout->IsFullScreen(layout) != 0;
  occlusionPosition.ptr_ = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IApplicationViewPosition>::As<IOcclusionBasedApplicationViewPosition>(
              &layoutAwarePos,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> >)&occlusionPosition) < 0 )
  {
    v8 = layoutAwarePos.ptr_->GetRect(layoutAwarePos.ptr_, &rcRestore);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 1429;
      goto LABEL_11;
    }
LABEL_8:
    if ( v7 )
    {
      arg1 = ABVS_MAXIMIZED;
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,enum ARRANGEMENT_BASED_VIEW_STATE,tagRECT &>(
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IApplicationViewPosition> >)&layoutAwarePos,
             &arg1,
             &rcRestore);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 1434;
        goto LABEL_11;
      }
      goto LABEL_19;
    }
    item.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
    v11 = layout->FindViewItem(layout, view, (IAppLayoutItem **)&item, 0LL);
    v9 = v11;
    if ( v11 >= 0 )
    {
      item.ptr_->GetRect(item.ptr_, ALRT_LAYOUT, &rcSnapped);
      arg1 = ABVS_MAXIMIZED;
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&layoutAwarePos);
      v11 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,tagRECT &,tagRECT &,int>(
              &layoutAwarePos.ptr_,
              &rcSnapped,
              &rcRestore,
              (unsigned int *)&arg1);
      v9 = v11;
      if ( v11 >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
LABEL_19:
        Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&occlusionPosition);
LABEL_20:
        ptr = layoutAwarePos.ptr_;
        layoutAwarePos.ptr_ = 0LL;
        *layoutAwarePosition = ptr;
        v9 = 0;
        goto LABEL_21;
      }
      v12 = 1447;
    }
    else
    {
      v12 = 1443;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v11);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&item);
    goto LABEL_17;
  }
  v8 = occlusionPosition.ptr_->GetRestoreRect(occlusionPosition.ptr_, &rcRestore);
  v9 = v8;
  if ( v8 >= 0 )
    goto LABEL_8;
  v10 = 1425;
LABEL_11:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v10,
    "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    v8);
LABEL_17:
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&occlusionPosition);
LABEL_21:
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&layoutAwarePos);
  return v9;
}
