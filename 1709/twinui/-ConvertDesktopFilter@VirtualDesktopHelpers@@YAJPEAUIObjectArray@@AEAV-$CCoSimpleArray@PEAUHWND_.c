/*
 * XREFs of ?ConvertDesktopFilter@VirtualDesktopHelpers@@YAJPEAUIObjectArray@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@@Z @ 0x1802E9640
 * Callers:
 *     ?GetFilterForDesktop@VirtualDesktopHelpers@@YAJPEAUIVirtualDesktop@@PEAUIVirtualDesktopManagerInternal@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@2@Z @ 0x1802E98A8 (-GetFilterForDesktop@VirtualDesktopHelpers@@YAJPEAUIVirtualDesktop@@PEAUIVirtualDesktopManagerIn.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180009D18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18006AAB4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18006B06C (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x1800CCACC (--DIterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AV-$ComPtr@UIApplicationView@@@WRL@Mi.c)
 *     ??1Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x1800CCAF8 (--1Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x1800CD5FC (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x1800CD69C (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18016016C (--$As@UIWin32ApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 */

__int64 __fastcall VirtualDesktopHelpers::ConvertDesktopFilter(
        IObjectArray *views,
        CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *windows)
{
  unsigned int v3; // ebx
  HRESULT v4; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v5; // r8
  int v6; // r14d
  unsigned __int64 v7; // rdx
  HWND__ **obj; // r12
  int v9; // esi
  HWND__ **v10; // rdx
  HWND__ **v11; // rcx
  HRESULT v12; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v13; // r8
  unsigned __int64 celem; // rdx
  HWND__ **v15; // rdx
  HWND__ **v16; // rcx
  Microsoft::WRL::ComPtr<IWin32ApplicationView> win32View; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> v19; // [rsp+28h] [rbp-58h] BYREF
  HWND__ *thumbnailWindow; // [rsp+30h] [rbp-50h] BYREF
  ObjectArrayAdapter<IApplicationView> v21; // [rsp+38h] [rbp-48h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator result; // [rsp+48h] [rbp-38h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v23; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]
  unsigned int windowCount; // [rsp+C0h] [rbp+40h] BYREF
  CCoTaskMemPtr<HWND__ *> cloakableWindows; // [rsp+C8h] [rbp+48h] BYREF

  ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>(&v21, views);
  ObjectArrayAdapter<IApplicationView>::begin(&v21, &result);
  ObjectArrayAdapter<IApplicationView>::end(&v21, &v23);
  v3 = 0;
  while ( result.m_index != v23.m_index || result.m_adapter != v23.m_adapter )
  {
    ObjectArrayAdapter<IApplicationView>::Iterator::operator*(&result, &v19);
    win32View.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>(
                &v19,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWin32ApplicationView> >)&win32View) < 0 )
    {
      v12 = v19.ptr_->GetThumbnailWindow(v19.ptr_, &thumbnailWindow);
      if ( v12 >= 0 )
      {
        celem = windows->_celem;
        if ( celem == windows->_celemCapacity )
        {
          v9 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 windows,
                 celem + 1,
                 v13);
          if ( v9 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x1Bu,
              "Shell\\twinui\\common\\inc\\VirtualDesktopHelpers.h",
              v9);
LABEL_23:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&win32View);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v19);
            v3 = v9;
            break;
          }
        }
        v15 = (HWND__ **)&windows->_parray[windows->_celem++];
        if ( v15 )
          *v15 = thumbnailWindow;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(retaddr, 0x19u, "Shell\\twinui\\common\\inc\\VirtualDesktopHelpers.h", v12);
      }
    }
    else
    {
      windowCount = 0;
      cloakableWindows._obj = 0LL;
      v4 = win32View.ptr_->GetCloakableWindows(win32View.ptr_, &windowCount, (HWND__ ***)&cloakableWindows);
      if ( v4 >= 0 )
      {
        v6 = 0;
        if ( windowCount )
        {
          while ( 1 )
          {
            v7 = windows->_celem;
            obj = cloakableWindows._obj;
            if ( v7 == windows->_celemCapacity )
            {
              v9 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                     windows,
                     v7 + 1,
                     v5);
              if ( v9 < 0 )
                break;
            }
            v10 = (HWND__ **)&windows->_parray[windows->_celem++];
            if ( v10 )
              *v10 = obj[v6];
            if ( ++v6 >= windowCount )
              goto LABEL_13;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x12u,
            "Shell\\twinui\\common\\inc\\VirtualDesktopHelpers.h",
            v9);
          v16 = cloakableWindows._obj;
          cloakableWindows._obj = 0LL;
          CoTaskMemFree(v16);
          goto LABEL_23;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(retaddr, 0xEu, "Shell\\twinui\\common\\inc\\VirtualDesktopHelpers.h", v4);
      }
LABEL_13:
      v11 = cloakableWindows._obj;
      cloakableWindows._obj = 0LL;
      CoTaskMemFree(v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&win32View);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v19);
    ++result.m_index;
    ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&result);
  }
  ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(&v23);
  ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(&result);
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&v21);
  return v3;
}
