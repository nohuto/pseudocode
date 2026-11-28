/*
 * XREFs of ??_GHostedApplicationExperienceManager@@UEAAPEAXI@Z @ 0x18017EFE8
 * Callers:
 *     ??_EHostedApplicationExperienceManager@@WCI@EAAPEAXI@Z @ 0x1800FE630 (--_EHostedApplicationExperienceManager@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18005E490 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180163D5C (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

HostedApplicationExperienceManager *__fastcall HostedApplicationExperienceManager::`scalar deleting destructor'(
        HostedApplicationExperienceManager *this,
        char a2)
{
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Myfirst; // rdi
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> *Mylast; // rsi
  std::_Ref_count_base *Rep; // rcx

  Myfirst = this->m_activationContexts._Myfirst;
  if ( Myfirst )
  {
    Mylast = this->m_activationContexts._Mylast;
    while ( Myfirst != Mylast )
    {
      Rep = Myfirst->_Rep;
      if ( Rep )
        std::_Ref_count_base::_Decref(Rep);
      ++Myfirst;
    }
    operator delete(this->m_activationContexts._Myfirst);
    this->m_activationContexts._Myfirst = 0LL;
    this->m_activationContexts._Mylast = 0LL;
    this->m_activationContexts._Myend = 0LL;
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
  CImmersiveShellComponent::~CImmersiveShellComponent(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
