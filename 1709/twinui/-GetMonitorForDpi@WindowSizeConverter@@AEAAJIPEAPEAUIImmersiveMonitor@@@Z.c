/*
 * XREFs of ?GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z @ 0x180013EF8
 * Callers:
 *     ?ConvertForDpiAndView@WindowSizeConverter@@UEAAJUtagSIZE@@IPEAUIApplicationView@@PEAU2@@Z @ 0x1800140F0 (-ConvertForDpiAndView@WindowSizeConverter@@UEAAJUtagSIZE@@IPEAUIApplicationView@@PEAU2@@Z.c)
 *     ?ConvertForDpiAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@IHHPEAUIApplicationViewTitlebarConfiguration@@PEAU2@@Z @ 0x1803DE490 (-ConvertForDpiAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@IHHPEAUIApplicationView.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18002FBD0 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z @ 0x1800300C0 (-GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetCount@CImmersiveMonitorManager@@EEAAJPEAI@Z @ 0x180030BD0 (-GetCount@CImmersiveMonitorManager@@EEAAJPEAI@Z.c)
 *     ?GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z @ 0x1800323F0 (-GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WindowSizeConverter::GetMonitorForDpi(
        WindowSizeConverter *this,
        unsigned int dpi,
        IImmersiveMonitor **monitor)
{
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT (__fastcall *GetMonitorArray)(IImmersiveMonitorManager *, IObjectArray **); // rax
  int v8; // eax
  unsigned int v9; // ebx
  IImmersiveMonitorManager *v10; // rcx
  HRESULT (__fastcall *GetCount)(IImmersiveMonitorManager *, unsigned int *); // rax
  int Count; // eax
  unsigned int i; // edi
  CEnumerableObjectCollection *v14; // rbx
  HRESULT (__fastcall *GetAt)(IObjectCollection *, unsigned int, const _GUID *const, void **); // rax
  int v16; // eax
  HRESULT (__fastcall *GetEffectiveDpi)(IImmersiveMonitor *, unsigned int *, unsigned int *); // rax
  HRESULT EffectiveDpi; // eax
  unsigned int v20; // edx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> currentMonitor; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> monitorArray; // [rsp+38h] [rbp-18h] BYREF
  __int64 v23; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int cMonitors; // [rsp+80h] [rbp+30h] BYREF
  unsigned int dpiX; // [rsp+90h] [rbp+40h] BYREF
  unsigned int dpiY; // [rsp+98h] [rbp+48h] BYREF

  v23 = -2LL;
  *monitor = 0LL;
  monitorArray.ptr_ = 0LL;
  ptr = this->m_monitorManager.ptr_;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&monitorArray);
  GetMonitorArray = ptr->GetMonitorArray;
  if ( (char *)GetMonitorArray == (char *)CImmersiveMonitorManager::GetMonitorArray )
    v8 = CImmersiveMonitorManager::GetMonitorArray((CImmersiveMonitorManager *)ptr, &monitorArray.ptr_);
  else
    v8 = GetMonitorArray(ptr, &monitorArray.ptr_);
  v9 = v8;
  if ( v8 < 0 )
  {
    v20 = 528;
LABEL_24:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v20,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v9);
    goto LABEL_18;
  }
  v10 = this->m_monitorManager.ptr_;
  GetCount = v10->GetCount;
  if ( (char *)GetCount == (char *)CImmersiveMonitorManager::GetCount )
    Count = CImmersiveMonitorManager::GetCount((CImmersiveMonitorManager *)v10, &cMonitors);
  else
    Count = GetCount(v10, &cMonitors);
  v9 = Count;
  if ( Count < 0 )
  {
    v20 = 531;
    goto LABEL_24;
  }
  for ( i = 0; i < cMonitors; ++i )
  {
    currentMonitor.ptr_ = 0LL;
    v14 = (CEnumerableObjectCollection *)monitorArray.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentMonitor);
    GetAt = v14->GetAt;
    if ( (char *)GetAt == (char *)CEnumerableObjectCollection::GetAt )
      v16 = CEnumerableObjectCollection::GetAt(
              v14,
              i,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)&currentMonitor.ptr_);
    else
      v16 = GetAt(v14, i, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&currentMonitor.ptr_);
    if ( v16 >= 0 )
    {
      GetEffectiveDpi = currentMonitor.ptr_->GetEffectiveDpi;
      if ( (char *)GetEffectiveDpi == (char *)CImmersiveMonitor::GetEffectiveDpi )
        EffectiveDpi = CImmersiveMonitor::GetEffectiveDpi((CImmersiveMonitor *)currentMonitor.ptr_, &dpiX, &dpiY);
      else
        EffectiveDpi = GetEffectiveDpi(currentMonitor.ptr_, &dpiX, &dpiY);
      v9 = EffectiveDpi;
      if ( EffectiveDpi < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x21Cu,
          "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
          EffectiveDpi);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentMonitor);
        goto LABEL_18;
      }
      if ( dpi == dpiX )
      {
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&currentMonitor);
        *monitor = currentMonitor.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentMonitor);
        break;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentMonitor);
  }
  if ( *monitor )
  {
    v9 = 0;
  }
  else
  {
    v9 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x227u,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      -2147023728);
  }
LABEL_18:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&monitorArray);
  return v9;
}
