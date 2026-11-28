/*
 * XREFs of ?GetFilterForDesktop@VirtualDesktopHelpers@@YAJPEAUIVirtualDesktop@@PEAUIVirtualDesktopManagerInternal@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@2@Z @ 0x1802E98A8
 * Callers:
 *     ?GetFilterForDesktop@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIVirtualDesktop@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@1@Z @ 0x1802E9990 (-GetFilterForDesktop@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIVirtualDesktop@@AEAV-$CCoSim.c)
 *     ?CreateAdjacentDesktop@VirtualDesktopGestureWindow@@AEAAJPEA_NIUtagRECT@@@Z @ 0x18044DEE4 (-CreateAdjacentDesktop@VirtualDesktopGestureWindow@@AEAAJPEA_NIUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ConvertDesktopFilter@VirtualDesktopHelpers@@YAJPEAUIObjectArray@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@@Z @ 0x1802E9640 (-ConvertDesktopFilter@VirtualDesktopHelpers@@YAJPEAUIObjectArray@@AEAV-$CCoSimpleArray@PEAUHWND_.c)
 */

__int64 __fastcall VirtualDesktopHelpers::GetFilterForDesktop(
        IVirtualDesktop *desktop,
        IVirtualDesktopManagerInternal *desktopManager,
        CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *includeWindows,
        CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *excludeWindows)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  Microsoft::WRL::ComPtr<IObjectArray> includeViews; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObjectArray> excludeViews; // [rsp+58h] [rbp+10h] BYREF

  includeViews.ptr_ = 0LL;
  excludeViews.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&excludeViews);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&includeViews);
  v8 = desktopManager->GetDesktopSwitchIncludeExcludeViews(
         desktopManager,
         desktop,
         (IObjectArray **)&includeViews,
         (IObjectArray **)&excludeViews);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = VirtualDesktopHelpers::ConvertDesktopFilter(includeViews.ptr_, includeWindows);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v8 = VirtualDesktopHelpers::ConvertDesktopFilter(excludeViews.ptr_, excludeWindows);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v9 = 0;
        goto LABEL_9;
      }
      v10 = 43;
    }
    else
    {
      v10 = 42;
    }
  }
  else
  {
    v10 = 41;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v10, "Shell\\twinui\\common\\inc\\VirtualDesktopHelpers.h", v8);
LABEL_9:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&excludeViews);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&includeViews);
  return v9;
}
