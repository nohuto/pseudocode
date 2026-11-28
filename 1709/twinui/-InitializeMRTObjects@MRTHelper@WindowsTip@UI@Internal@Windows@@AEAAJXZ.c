/*
 * XREFs of ?InitializeMRTObjects@MRTHelper@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803FA468
 * Callers:
 *     ?Resolve@MRTHelper@WindowsTip@UI@Internal@Windows@@AEAAJW4MRTResolutionType@12345@PEBGPEAPEAG@Z @ 0x1803FB704 (-Resolve@MRTHelper@WindowsTip@UI@Internal@Windows@@AEAAJW4MRTResolutionType@12345@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180176074 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ScaleFactorToResourceScale@MRTHelper@WindowsTip@UI@Internal@Windows@@AEBA?AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1803FC8B4 (-ScaleFactorToResourceScale@MRTHelper@WindowsTip@UI@Internal@Windows@@AEBA-AW4RESOURCE_SCALE@@W4.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::MRTHelper::InitializeMRTObjects(
        Windows::Internal::UI::WindowsTip::MRTHelper *this)
{
  Microsoft::WRL::ComPtr<IResourceMap> *p_m_resourceMap; // rbp
  int Instance; // ebx
  unsigned int v4; // edx
  __int64 result; // rax
  wchar_t *pszStringData; // rcx
  int v7; // eax
  unsigned int v8; // edx
  IMrtResourceManager *ptr; // rbx
  Microsoft::WRL::ComPtr<IResourceContext> *p_m_resourceContext; // rsi
  IMrtResourceManager *v11; // rbx
  Windows::Internal::UI::WindowsTip::MRTHelper *v12; // rcx
  RESOURCE_SCALE v13; // eax
  __int64 v14; // r8
  __int64 v15; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > resourceFilePath; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  p_m_resourceMap = &this->m_resourceMap;
  if ( !this->m_resourceMap.ptr_ )
  {
    if ( !this->m_packageFullNameSet && !this->m_packagePathSet )
    {
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x84u, "shell\\twinui\\softlanding\\lib\\mrthelper.h");
      __debugbreak();
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
    Instance = CoCreateInstance(
                 &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                 0LL,
                 1u,
                 &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                 (LPVOID *)&this->m_resourceManager.ptr_);
    if ( Instance < 0 )
    {
      v4 = 134;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v4,
        "shell\\twinui\\softlanding\\lib\\mrthelper.h",
        Instance);
      return (unsigned int)Instance;
    }
    if ( this->m_packageFullNameSet )
    {
      Instance = this->m_resourceManager.ptr_->InitializeForPackage(
                   this->m_resourceManager.ptr_,
                   this->m_packageFullName._pszStringData);
      result = 2147942405LL;
      if ( Instance == -2147024891 )
        return result;
      if ( Instance < 0 )
      {
        v4 = 139;
        goto LABEL_7;
      }
      goto LABEL_19;
    }
    memset(&resourceFilePath, 0, sizeof(resourceFilePath));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&resourceFilePath);
    pszStringData = this->m_packagePath._pszStringData;
    resourceFilePath._cchStringData = -1LL;
    resourceFilePath._cchStringDataCapacity = -1LL;
    v7 = PathAllocCombine(pszStringData, L"resources.pri", 0, &resourceFilePath._pszStringData);
    Instance = v7;
    if ( v7 >= 0 )
    {
      v7 = this->m_resourceManager.ptr_->InitializeForFile(
             this->m_resourceManager.ptr_,
             resourceFilePath._pszStringData);
      Instance = v7;
      if ( v7 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&resourceFilePath);
LABEL_19:
        ptr = this->m_resourceManager.ptr_;
        p_m_resourceContext = &this->m_resourceContext;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_resourceContext);
        Instance = ptr->GetDefaultContext(
                     ptr,
                     &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
                     (void **)&this->m_resourceContext.ptr_);
        if ( Instance < 0 )
        {
          v4 = 147;
          goto LABEL_7;
        }
        v11 = this->m_resourceManager.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_m_resourceMap);
        Instance = v11->GetMainResourceMap(
                     v11,
                     &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
                     (void **)&p_m_resourceMap->ptr_);
        if ( Instance < 0 )
        {
          v4 = 148;
          goto LABEL_7;
        }
        if ( *(_WORD *)&this->m_scaleFactorSet )
        {
          v12 = (Windows::Internal::UI::WindowsTip::MRTHelper *)p_m_resourceContext->ptr_;
          if ( this->m_targetSizeSet )
          {
            Instance = ((__int64 (__fastcall *)(Windows::Internal::UI::WindowsTip::MRTHelper *, _QWORD))v12->m_resourceManager.ptr_[14].__vftable)(
                         v12,
                         this->m_targetSize);
            if ( Instance < 0 )
            {
              v4 = 154;
              goto LABEL_7;
            }
          }
          else
          {
            v13 = Windows::Internal::UI::WindowsTip::MRTHelper::ScaleFactorToResourceScale(v12, this->m_scaleFactor);
            Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(v14 + 120))(v15, (unsigned int)v13);
            if ( Instance < 0 )
            {
              v4 = 158;
              goto LABEL_7;
            }
          }
        }
        if ( this->m_themeSet )
        {
          Instance = p_m_resourceContext->ptr_->SetContrast(p_m_resourceContext->ptr_, this->m_mrtTheme);
          if ( Instance < 0 )
          {
            v4 = 164;
            goto LABEL_7;
          }
        }
        return 0LL;
      }
      v8 = 145;
    }
    else
    {
      v8 = 144;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v8, "shell\\twinui\\softlanding\\lib\\mrthelper.h", v7);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&resourceFilePath);
    return (unsigned int)Instance;
  }
  return 0LL;
}
