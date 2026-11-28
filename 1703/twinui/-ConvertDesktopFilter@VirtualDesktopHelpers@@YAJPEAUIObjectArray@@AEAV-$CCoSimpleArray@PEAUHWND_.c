/*
 * XREFs of ?ConvertDesktopFilter@VirtualDesktopHelpers@@YAJPEAUIObjectArray@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@@Z @ 0x180316708
 * Callers:
 *     ?GetFilterForDesktop@VirtualDesktopHelpers@@YAJPEAUIVirtualDesktop@@PEAUIVirtualDesktopManagerInternal@@AEAV?$CCoSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@@@2@Z @ 0x180316988 (-GetFilterForDesktop@VirtualDesktopHelpers@@YAJPEAUIVirtualDesktop@@PEAUIVirtualDesktopManagerIn.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000B4C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x180037A7C (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037AD8 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180037B00 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x180037B28 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x1800B94E8 (--DIterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AV-$ComPtr@UIImmersiveMonitor@@@WRL@.c)
 *     ??1?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x1800FE238 (--1-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x180188DB0 (--$As@UIWin32ApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??1Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@XZ @ 0x180189BC8 (--1Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@XZ.c)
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
  Microsoft::WRL::ComPtr<IVirtualDesktop> v19; // [rsp+28h] [rbp-58h] BYREF
  HWND__ *thumbnailWindow; // [rsp+30h] [rbp-50h] BYREF
  ObjectArrayAdapter<IImmersiveMonitor> v21; // [rsp+38h] [rbp-48h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator result; // [rsp+48h] [rbp-38h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v23; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]
  unsigned int windowCount; // [rsp+C0h] [rbp+40h] BYREF
  CCoTaskMemPtr<HWND__ *> cloakableWindows; // [rsp+C8h] [rbp+48h] BYREF

  ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>(&v21, views);
  ObjectArrayAdapter<IApplicationView>::begin((ObjectArrayAdapter<IApplicationView> *)&v21, &result);
  ObjectArrayAdapter<IApplicationView>::end((ObjectArrayAdapter<IApplicationView> *)&v21, &v23);
  v3 = 0;
  while ( result.m_index != v23.m_index || result.m_adapter != v23.m_adapter )
  {
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*(
      (ObjectArrayAdapter<IVirtualDesktop>::Iterator *)&result,
      (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v19);
    win32View.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>(
                (Microsoft::WRL::ComPtr<IApplicationView> *)&v19,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWin32ApplicationView> >)&win32View) < 0 )
    {
      v12 = ((__int64 (__fastcall *)(IVirtualDesktop *, HWND__ **))v19.ptr_->__vftable[1].AddRef)(
              v19.ptr_,
              &thumbnailWindow);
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
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)&v23);
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator((std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame> > *)&result);
  ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>((ObjectArrayAdapter<IVirtualDesktop> *)&v21);
  return v3;
}
