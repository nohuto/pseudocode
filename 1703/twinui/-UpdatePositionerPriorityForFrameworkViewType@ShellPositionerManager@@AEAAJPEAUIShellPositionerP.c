/*
 * XREFs of ?UpdatePositionerPriorityForFrameworkViewType@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@W4FRAMEWORK_VIEW_TYPE@@@Z @ 0x1804164B8
 * Callers:
 *     ?HandleFrameworkViewTypeChange@ShellPositionerManager@@AEAAJW4FRAMEWORK_VIEW_TYPE@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x18006C560 (-HandleFrameworkViewTypeChange@ShellPositionerManager@@AEAAJW4FRAMEWORK_VIEW_TYPE@@PEAUIApplicat.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18006C464 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::UpdatePositionerPriorityForFrameworkViewType(
        ShellPositionerManager *this,
        IShellPositionerPriority *priority,
        IApplicationView *view,
        IImmersiveMonitor *monitor,
        unsigned int frameworkViewType)
{
  int Service; // eax
  unsigned int v10; // ebx
  unsigned int i; // edi
  IPerMonitorShellPositionerManager *ptr; // rbx
  bool v13; // zf
  int (__fastcall *ShouldHandleFrameworkViewTypeChange)(IShellPositionerViewHandoff *, IApplicationView *, FRAMEWORK_VIEW_TYPE); // rax
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> positioner; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IPerMonitorShellPositionerManager> perMonitorShellPositionerManager; // [rsp+38h] [rbp-20h] BYREF
  __int64 v18; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  v18 = -2LL;
  perMonitorShellPositionerManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&perMonitorShellPositionerManager);
  Service = IUnknown_QueryService(
              monitor,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              &GUID_ddd1282a_db1a_46e0_8622_309920263baf,
              (void **)&perMonitorShellPositionerManager.ptr_);
  v10 = Service;
  if ( Service >= 0 )
  {
    for ( i = 0; i < 7; ++i )
    {
      if ( i > 1 )
      {
        positioner.ptr_ = 0LL;
        ptr = perMonitorShellPositionerManager.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&positioner);
        if ( ptr->GetPositioner(
               ptr,
               (SHELL_POSITIONER_TYPE)i,
               &GUID_ee010e17_919a_4068_868b_675acf787303,
               (void **)&positioner.ptr_) >= 0 )
        {
          v13 = priority->ContainsPositioner(priority, (SHELL_POSITIONER_TYPE)i) == 0;
          ShouldHandleFrameworkViewTypeChange = positioner.ptr_->ShouldHandleFrameworkViewTypeChange;
          if ( v13 )
          {
            if ( ShouldHandleFrameworkViewTypeChange(positioner.ptr_, view, (FRAMEWORK_VIEW_TYPE)frameworkViewType) )
              priority->AddPositioner(priority, (SHELL_POSITIONER_TYPE)i);
          }
          else if ( !ShouldHandleFrameworkViewTypeChange(positioner.ptr_, view, (FRAMEWORK_VIEW_TYPE)frameworkViewType) )
          {
            priority->RemovePositioner(priority, (SHELL_POSITIONER_TYPE)i);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&positioner);
      }
    }
    ShellPositionerManager::PersistPositionerPriority(this, view);
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x38Au,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      Service);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&perMonitorShellPositionerManager);
  return v10;
}
