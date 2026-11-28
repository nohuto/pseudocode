/*
 * XREFs of ?_InitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x18007A358
 * Callers:
 *     ?v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A100 (-v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_GetOrInitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z @ 0x18007A43C (-_GetOrInitializeNotificationPlatform@CNotificationManager@@AEAAJPEAPEAUIWpnPlatform@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F120 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??1?$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801871F0 (--1-$ComPtr@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEAA@.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ?CopyTo@?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEBAJPEAPEAUIWpnPlatform@@@Z @ 0x18018AC80 (-CopyTo@-$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEBAJPEAPEAUIWpnPlatform@@@Z.c)
 *     ??$?8UIWpnPlatform@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIWpnPlatform@@@01@$$T@Z @ 0x1803695E0 (--$-8UIWpnPlatform@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIWpnPlatform@@@01@$$T@Z.c)
 */

__int64 __fastcall CNotificationManager::_InitializeNotificationPlatform(
        CNotificationManager *this,
        IWpnPlatform **wpnPlatform)
{
  Microsoft::WRL::ComPtr<IWpnPlatform> *p_spNotificationPlatform; // rdi
  int Instance; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  __int16 v8; // dx
  Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *v9; // rcx
  IWpnPlatform *ptr; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IWpnPlatform> platform; // [rsp+50h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+60h] [rbp+18h] BYREF

  platform.ptr_ = 0LL;
  p_spNotificationPlatform = &this->_spNotificationPlatform;
  if ( Microsoft::WRL::operator==<IWpnPlatform>(&this->_spNotificationPlatform, (__int16)wpnPlatform) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&platform);
    Instance = CoCreateInstance(
                 &CLSID_CWindowsPushNotificationPlatform,
                 0LL,
                 4u,
                 &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
                 (LPVOID *)&platform.ptr_);
    v6 = Instance;
    if ( Instance < 0 )
    {
      v7 = 94;
      goto LABEL_9;
    }
    wil::srwlock::lock_exclusive((Microsoft::WRL::Wrappers::SRWLock *)&this->_wpnPlatformLock, &lock);
    if ( Microsoft::WRL::operator==<IWpnPlatform>(p_spNotificationPlatform, v8) )
    {
      ptr = platform.ptr_;
      platform.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(v9, (CSimpleTempAppVisual *)ptr);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
  }
  Instance = Microsoft::WRL::ComPtr<IWpnPlatform>::CopyTo(p_spNotificationPlatform, wpnPlatform);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    v6 = 0;
    goto LABEL_11;
  }
  v7 = 102;
LABEL_9:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
    Instance);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&platform);
  return v6;
}
