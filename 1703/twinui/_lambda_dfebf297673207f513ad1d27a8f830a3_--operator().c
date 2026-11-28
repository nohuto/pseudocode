/*
 * XREFs of _lambda_dfebf297673207f513ad1d27a8f830a3_::operator() @ 0x18041916C
 * Callers:
 *     wil::ResultFromException__lambda_dfebf297673207f513ad1d27a8f830a3___ @ 0x180418F9C (wil--ResultFromException__lambda_dfebf297673207f513ad1d27a8f830a3___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??A?$map@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@U?$less@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@@6@@std@@QEAAAEAV?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@$$QEAV?$ComPtr@UIApplicationView@@@34@@Z @ 0x1800255D0 (--A-$map@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$ComPtr@UIOcclusionBasedApplicationViewP.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18002595C (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x18006F7E8 (-_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUVie.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18008EA44 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIOcclusionBasedApplicationViewPosition@@@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@@Details@12@@Z @ 0x180188E30 (--$As@UIOcclusionBasedApplicationViewPosition@@@-$ComPtr@UIApplicationViewPosition@@@WRL@Microso.c)
 *     ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x180188E74 (--4-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@.c)
 *     ?_ConvertWorkAreaRectToScreenRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z @ 0x180419DDC (-_ConvertWorkAreaRectToScreenRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z.c)
 *     ?_FixPositionForLayout@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUIApplicationViewPosition@@PEAPEAU4@@Z @ 0x180419EB4 (-_FixPositionForLayout@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUIAppli.c)
 *     ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z @ 0x18041A100 (-_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_dfebf297673207f513ad1d27a8f830a3_::operator()(__int64 a1)
{
  unsigned __int64 v2; // r8
  IApplicationViewPosition *v3; // rbx
  CDesktopPositioner *v4; // rcx
  int fixed; // eax
  IAppLayoutItem *ptr; // rsi
  char v7; // si
  CDesktopPositioner *v8; // rcx
  __int64 v9; // rcx
  Microsoft::WRL::ComPtr<IApplicationViewPosition> layoutAwarePosition; // [rsp+38h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> position; // [rsp+40h] [rbp-1h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> viewState; // [rsp+48h] [rbp+7h] BYREF
  int v14; // [rsp+50h] [rbp+Fh] BYREF
  tagRECT restoreRect; // [rsp+58h] [rbp+17h] BYREF
  tagRECT screenRect; // [rsp+68h] [rbp+27h] BYREF
  tagRECT fixedRect_8; // [rsp+80h] [rbp+3Fh] OVERLAPPED BYREF

  *(_QWORD *)&restoreRect.left = -2LL;
  layoutAwarePosition.ptr_ = **(IApplicationViewPosition ***)(a1 + 8);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&layoutAwarePosition);
  viewState.ptr_ = (IAppLayoutItem *)std::map<Microsoft::WRL::ComPtr<IApplicationView>,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>::operator[](
                                       (std::map<Microsoft::WRL::ComPtr<IApplicationView>,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>,std::less<Microsoft::WRL::ComPtr<IApplicationView> >,std::allocator<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> > > > *)(*(_QWORD *)a1 + 216LL),
                                       (std::pair<Microsoft::WRL::ComPtr<IApplicationView>,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> > *)&layoutAwarePosition)->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&viewState);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&layoutAwarePosition);
  if ( viewState.ptr_
    || (Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewPosition> *)&viewState),
        (int)CDesktopPositioner::_GetRestorePosition(
               *(CDesktopPositioner **)a1,
               **(IApplicationView ***)(a1 + 8),
               v2,
               0LL,
               (IApplicationViewPosition **)&viewState) >= 0) )
  {
    v3 = 0LL;
    position.ptr_ = 0LL;
    if ( !**(_QWORD **)(a1 + 16)
      || (Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&position),
          fixed = CDesktopPositioner::_FixPositionForLayout(
                    v4,
                    **(IApplicationView ***)(a1 + 8),
                    **(IAppLayout ***)(a1 + 16),
                    (IApplicationViewPosition *)viewState.ptr_,
                    &position.ptr_),
          v3 = position.ptr_,
          fixed < 0) )
    {
      ptr = viewState.ptr_;
      if ( v3 != (IApplicationViewPosition *)viewState.ptr_ )
      {
        layoutAwarePosition.ptr_ = (IApplicationViewPosition *)viewState.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&layoutAwarePosition);
        layoutAwarePosition.ptr_ = v3;
        v3 = (IApplicationViewPosition *)ptr;
        position.ptr_ = (IApplicationViewPosition *)ptr;
        Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&layoutAwarePosition);
      }
    }
    v7 = 0;
    if ( **(_DWORD **)(a1 + 24) != 3 )
      goto LABEL_14;
    layoutAwarePosition.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IApplicationViewPosition>::As<IOcclusionBasedApplicationViewPosition>(
                &position,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> >)&layoutAwarePosition) >= 0
      && ((int (__fastcall *)(IApplicationViewPosition *, int *))layoutAwarePosition.ptr_->__vftable[1].QueryInterface)(
           layoutAwarePosition.ptr_,
           &v14) >= 0
      && v14 == 3
      && layoutAwarePosition.ptr_->__vftable[1].GetRect(layoutAwarePosition.ptr_, (tagRECT *)&restoreRect.right) >= 0 )
    {
      CDesktopPositioner::_ConvertWorkAreaRectToScreenRect(
        v8,
        (const tagRECT *)&restoreRect.right,
        (tagRECT *)&screenRect.right);
      v7 = 1;
      CDesktopPositioner::_FixRectForWorkArea(
        *(CDesktopPositioner **)a1,
        DefaultLaunch,
        (const tagRECT *)&screenRect.right,
        &fixedRect_8);
      *(_DWORD *)(**(_QWORD **)(a1 + 32) + 48LL) = 3;
      v9 = **(_QWORD **)(a1 + 32);
      *(tagRECT *)(v9 + 64) = fixedRect_8;
      *(_BYTE *)(v9 + 60) = 1;
      *(_DWORD *)(**(_QWORD **)(a1 + 32) + 56LL) = 1;
    }
    Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition> *)&layoutAwarePosition);
    if ( !v7 )
LABEL_14:
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=(
        (Microsoft::WRL::ComPtr<IApplicationViewPosition> *)(**(_QWORD **)(a1 + 32) + 40LL),
        (IAppLayoutItem *)v3);
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(&position);
  }
  return Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewPosition> *)&viewState);
}
