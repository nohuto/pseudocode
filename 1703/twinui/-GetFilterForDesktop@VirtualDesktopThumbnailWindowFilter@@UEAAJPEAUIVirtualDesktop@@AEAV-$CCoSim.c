/*
 * XREFs of ?GetFilterForDesktop@VirtualDesktopThumbnailWindowFilter@@UEAAJPEAUIVirtualDesktop@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@1@Z @ 0x180316A70
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000B4C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetFilterForDesktop@VirtualDesktopHelpers@@YAJPEAUIVirtualDesktop@@PEAUIVirtualDesktopManagerInternal@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@2@Z @ 0x180316988 (-GetFilterForDesktop@VirtualDesktopHelpers@@YAJPEAUIVirtualDesktop@@PEAUIVirtualDesktopManagerIn.c)
 */

__int64 __fastcall VirtualDesktopThumbnailWindowFilter::GetFilterForDesktop(
        VirtualDesktopThumbnailWindowFilter *this,
        IVirtualDesktop *pDesktop,
        CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *includeWindows,
        CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *excludeWindows)
{
  HRESULT FilterForDesktop; // eax
  HRESULT v7; // ebx
  ITabletModeController *ptr; // rcx
  int v9; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v10; // r8
  HRESULT v11; // r9d
  unsigned int v12; // edx
  __int64 v13; // rsi
  unsigned __int64 celem; // rdx
  HWND__ **v15; // r14
  HWND__ **v16; // rdx
  HWND__ **obj; // rcx
  CCoTaskMemPtr<HWND__ *> windows; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int numWindows; // [rsp+50h] [rbp+8h] BYREF

  FilterForDesktop = VirtualDesktopHelpers::GetFilterForDesktop(
                       pDesktop,
                       this->m_desktopManager.ptr_,
                       includeWindows,
                       excludeWindows);
  v7 = FilterForDesktop;
  if ( FilterForDesktop >= 0 )
  {
    ptr = this->m_tabletModeController.ptr_;
    windows._obj = 0LL;
    v9 = ptr->GetCoverWindows(ptr, &windows._obj, &numWindows);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v13 = 0LL;
      if ( !numWindows )
      {
LABEL_11:
        v7 = 0;
LABEL_12:
        obj = windows._obj;
        windows._obj = 0LL;
        CoTaskMemFree(obj);
        return (unsigned int)v7;
      }
      while ( 1 )
      {
        celem = excludeWindows->_celem;
        v15 = windows._obj;
        if ( celem == excludeWindows->_celemCapacity )
        {
          v7 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 excludeWindows,
                 celem + 1,
                 v10);
          if ( v7 < 0 )
            break;
        }
        v16 = (HWND__ **)&excludeWindows->_parray[excludeWindows->_celem++];
        if ( v16 )
          *v16 = v15[v13];
        v13 = (unsigned int)(v13 + 1);
        if ( (unsigned int)v13 >= numWindows )
          goto LABEL_11;
      }
      v11 = v7;
      v12 = 58;
    }
    else
    {
      v11 = v9;
      v12 = 55;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
      v11);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x33u,
    "shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
    FilterForDesktop);
  return (unsigned int)v7;
}
