/*
 * XREFs of ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ @ 0x180042A44
 * Callers:
 *     ??$MakeAndInitialize@VCBackstackManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180051F40 (--$MakeAndInitialize@VCBackstackManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?CSwitcherNotificationService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B8734 (-CSwitcherNotificationService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CBackstackManager::RuntimeClassInitialize(CBackstackManager *this)
{
  Microsoft::WRL::ComPtr<IAppSwitcherNotificationService> *p_spSwitcherNotificationService; // rbx
  IAppSwitcherNotificationService *ptr; // rcx
  HRESULT result; // eax

  p_spSwitcherNotificationService = &this->_spSwitcherNotificationService;
  ptr = this->_spSwitcherNotificationService.ptr_;
  if ( ptr )
  {
    p_spSwitcherNotificationService->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  result = CSwitcherNotificationService_CreateInstance(
             (const _GUID *)ptr,
             (void **)&p_spSwitcherNotificationService->ptr_);
  if ( result >= 0 )
  {
    IUnknown_SetSite(p_spSwitcherNotificationService->ptr_, this);
    if ( (dword_18067EFCC & 1) == 0 )
    {
      dword_18067EFCC |= 1u;
      s_rgServices[0].guidService = *(_GUID *)&SID_ImmersiveBackstackManager.Revision;
      s_rgServices[0].punk = 0LL;
      *(_QWORD *)&s_rgServices[0].dwCookie = 0LL;
      s_rgServices[1].guidService = *(_GUID *)&SID_AppSwitcherNotificationService.Revision;
      s_rgServices[1].punk = p_spSwitcherNotificationService->ptr_;
      *(_QWORD *)&s_rgServices[1].dwCookie = 0LL;
    }
    return CImmersiveShellComponent::RegisterServiceInformation(
             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
             s_rgServices,
             2u);
  }
  return result;
}
