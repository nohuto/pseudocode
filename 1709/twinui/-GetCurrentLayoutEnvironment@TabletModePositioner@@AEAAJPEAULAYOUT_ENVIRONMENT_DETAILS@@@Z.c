/*
 * XREFs of ?GetCurrentLayoutEnvironment@TabletModePositioner@@AEAAJPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1800536A8
 * Callers:
 *     ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ @ 0x1800538F8 (-InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ.c)
 *     ?InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ @ 0x18041E428 (-InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ.c)
 *     ?LayoutEnvironmentChanged@TabletModePositioner@@AEAAJXZ @ 0x18041EA90 (-LayoutEnvironmentChanged@TabletModePositioner@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180032F40 (-GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180032FB0 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetScaleFactor@TabletModePositioner@@AEAAJPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1800535F8 (-GetScaleFactor@TabletModePositioner@@AEAAJPEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?InitLayoutEnv@ImmersiveApplicationLayout@@YAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1800647F8 (-InitLayoutEnv@ImmersiveApplicationLayout@@YAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::GetCurrentLayoutEnvironment(
        TabletModePositioner *this,
        LAYOUT_ENVIRONMENT_DETAILS *layoutEnv)
{
  HRESULT Service; // eax
  unsigned int v5; // ebx
  HRESULT (__fastcall *GetDisplayRect)(IImmersiveMonitor *, tagRECT *); // rax
  int DisplayRect; // eax
  HRESULT (__fastcall *GetWorkArea)(IImmersiveMonitor *, tagRECT *); // rax
  int WorkArea; // eax
  DEVICE_SCALE_FACTOR v10; // eax
  tagRECT v11; // xmm0
  tagRECT v12; // xmm1
  HRESULT v14; // r9d
  unsigned int v15; // edx
  IAppLayout *ptr; // rcx
  DEVICE_SCALE_FACTOR scaleFactor; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+28h] [rbp-58h] BYREF
  Geometry::CRect monitorRect; // [rsp+30h] [rbp-50h] BYREF
  Geometry::CRect workAreaRect; // [rsp+40h] [rbp-40h] BYREF
  LAYOUT_ENVIRONMENT_DETAILS oldLayoutEnv; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  ImmersiveApplicationLayout::InitLayoutEnv(layoutEnv);
  monitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)&monitor.ptr_);
  v5 = Service;
  if ( Service < 0 )
  {
    v14 = Service;
    v15 = 1867;
LABEL_18:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      v14);
    goto LABEL_11;
  }
  monitorRect = 0LL;
  GetDisplayRect = monitor.ptr_->GetDisplayRect;
  if ( (char *)GetDisplayRect == (char *)CImmersiveMonitor::GetDisplayRect )
    DisplayRect = CImmersiveMonitor::GetDisplayRect((CImmersiveMonitor *)monitor.ptr_, &monitorRect);
  else
    DisplayRect = GetDisplayRect(monitor.ptr_, &monitorRect);
  v5 = DisplayRect;
  if ( DisplayRect < 0 )
  {
    v15 = 1870;
LABEL_17:
    v14 = v5;
    goto LABEL_18;
  }
  workAreaRect = 0LL;
  GetWorkArea = monitor.ptr_->GetWorkArea;
  if ( (char *)GetWorkArea == (char *)CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea((CImmersiveMonitor *)monitor.ptr_, &workAreaRect);
  else
    WorkArea = GetWorkArea(monitor.ptr_, &workAreaRect);
  v5 = WorkArea;
  if ( WorkArea < 0 )
  {
    v15 = 1873;
    goto LABEL_17;
  }
  if ( (int)TabletModePositioner::GetScaleFactor(this, &scaleFactor) < 0 )
  {
    ptr = this->m_appLayout.ptr_;
    if ( ptr )
    {
      ptr->GetLayoutEnv(ptr, &oldLayoutEnv);
      v10 = oldLayoutEnv.scaleFactor;
    }
    else
    {
      v10 = SCALE_100_PERCENT;
    }
    scaleFactor = v10;
  }
  else
  {
    v10 = scaleFactor;
  }
  v11 = monitorRect.tagRECT;
  layoutEnv->scaleFactor = v10;
  v5 = 0;
  v12 = workAreaRect.tagRECT;
  layoutEnv->rcMonitor = v11;
  layoutEnv->rcWorkArea = v12;
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return v5;
}
