/*
 * XREFs of ?ShowSnapAssist@TabletModePositioner@@AEAAJXZ @ 0x18045A760
 * Callers:
 *     ?ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJW4APP_LAYOUT_OPERATION_ACTIONS@@@Z @ 0x18045A6E0 (-ShowLauncherOrSnapAssistInHole@TabletModePositioner@@AEAAJW4APP_LAYOUT_OPERATION_ACTIONS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::ShowSnapAssist(TabletModePositioner *this)
{
  int Service; // eax
  unsigned int v3; // ebx
  IUnknown *ptr; // rcx
  int v5; // eax
  unsigned int v6; // edx
  ISnapAssistController *v7; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ISnapAssistController> snapAssistController; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+38h] [rbp+10h] BYREF

  monitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)&monitor.ptr_);
  v3 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xA6Fu,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      Service);
    goto LABEL_11;
  }
  ptr = this->_spunkSite.ptr_;
  snapAssistController.ptr_ = 0LL;
  v5 = IUnknown_QueryService(
         ptr,
         &GUID_caeccf9d_10d6_4d55_9fc5_819ad14b2f33,
         &GUID_caeccf9d_10d6_4d55_9fc5_819ad14b2f33,
         (void **)&snapAssistController.ptr_);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 2674;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      v5);
    goto LABEL_9;
  }
  v5 = snapAssistController.ptr_->TriggerSnapAssistFromAppLayout(
         snapAssistController.ptr_,
         monitor.ptr_,
         this->m_appLayout.ptr_);
  v3 = v5;
  if ( v5 < 0 )
  {
    v6 = 2676;
    goto LABEL_7;
  }
  v3 = 0;
LABEL_9:
  v7 = snapAssistController.ptr_;
  if ( snapAssistController.ptr_ )
  {
    snapAssistController.ptr_ = 0LL;
    v7->Release(v7);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return v3;
}
