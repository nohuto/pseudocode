/*
 * XREFs of ?Initialize@CMiracastControllerExperienceManager@@UEAAJXZ @ 0x180257FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180081178 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18026005C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMiracastControllerExperienceManager::Initialize(CMiracastControllerExperienceManager *this)
{
  int v2; // ebx
  int v3; // eax
  bool v4; // al
  PVOID *v5; // rcx
  Microsoft::WRL::Wrappers::HStringReference v7; // [rsp+38h] [rbp-50h] BYREF
  Microsoft::WRL::Wrappers::HStringReference experience; // [rsp+58h] [rbp-30h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids);
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_spLifeTime, (CPenWorkspaceExperienceManager *)this);
  v2 = 0;
  if ( this->_fInitialized )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_18;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids);
  }
  else
  {
    experience.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &experience,
      L"Windows.Internal.ShellExperience.MiracastController",
      0x34u,
      0x33u);
    v7.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v7,
      L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
      0x38u,
      0x37u);
    v3 = CSingleViewShellExperience::RuntimeClassInitialize(
           &this->_viewExperience,
           (IWeakReferenceSource *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Foundation::IClosable> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
           this->_spServiceProvider.ptr_,
           (Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization *)v7.hstr_,
           experience.hstr_);
    v2 = v3;
    v7.hstr_ = 0LL;
    experience.hstr_ = 0LL;
    if ( v3 >= 0 )
    {
      v4 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids, v3);
      v4 = 0;
    }
    this->_fInitialized = v4;
  }
  if ( v2 < 0 )
  {
LABEL_23:
    v5 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_24;
  }
LABEL_18:
  v2 = CSingleViewShellExperience::Show(&this->_viewExperience, Normal);
  if ( v2 < 0 )
    goto LABEL_23;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return (unsigned int)v2;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids);
    goto LABEL_23;
  }
LABEL_24:
  if ( v5 != &WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 8) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_d((unsigned __int64)v5[2], 0xEu, WPP_50c26427f11533f1a2bdf3c9dab19f3b_Traceguids, v2);
  return (unsigned int)v2;
}
