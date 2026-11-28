/*
 * XREFs of ?GetCoreApplicationForContextId@HostedApplicationExperienceManager@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x18017FBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180082664 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x18017F940 (-GetContextForId@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationActiv.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HostedApplicationExperienceManager::GetCoreApplicationForContextId(
        HostedApplicationExperienceManager *this,
        unsigned int activationContextId,
        IInspectable **coreApplication)
{
  unsigned int v6; // ebx
  _RTL_SRWLOCK *p_celem; // rdi
  HostedApplicationExperienceManager::HostedApplicationActivationContext *Ptr; // rbx
  unsigned int v9; // edx
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> activationContext; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( !coreApplication )
  {
    v6 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1E0u,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      -2147467261);
    return v6;
  }
  p_celem = (_RTL_SRWLOCK *)&this->_rgPublish._celem;
  AcquireSRWLockExclusive((PSRWLOCK)&this->_rgPublish._celem);
  HostedApplicationExperienceManager::GetContextForId(
    (HostedApplicationExperienceManager *)((char *)this - 104),
    (HostedApplicationExperienceManager::HostedApplicationActivationContext *)&activationContext,
    activationContextId);
  Ptr = activationContext._Ptr;
  if ( activationContext._Ptr )
  {
    if ( activationContext._Ptr->coreApplication.ptr_ )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&activationContext._Ptr->coreApplication);
      *coreApplication = Ptr->coreApplication.ptr_;
      v6 = 0;
      goto LABEL_9;
    }
    v6 = -2147418113;
    v9 = 486;
  }
  else
  {
    v6 = -2147023728;
    v9 = 485;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    v6);
LABEL_9:
  if ( activationContext._Rep )
    std::_Ref_count_base::_Decref(activationContext._Rep);
  if ( p_celem )
    ReleaseSRWLockExclusive(p_celem);
  return v6;
}
