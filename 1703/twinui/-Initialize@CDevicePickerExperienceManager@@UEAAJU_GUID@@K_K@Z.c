/*
 * XREFs of ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x1802643F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004769C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180047838 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18008A8F8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801E5044 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1801EB218 (WPP_SF_Sd.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18027E4A8 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDevicePickerExperienceManager::Initialize(
        CDevicePickerExperienceManager *this,
        const _GUID *pickerId,
        unsigned int callingProcessId,
        HWND__ *parentWindow)
{
  int v8; // ebx
  int v9; // eax
  bool v10; // al
  Microsoft::WRL::Details::Dummy v11; // r8
  const wchar_t *cchStringData; // rsi
  __int64 v13; // rax
  int v14; // eax
  _QWORD *v15; // rcx
  USHORT v16; // dx
  __int64 v18; // [rsp+28h] [rbp-89h]
  wchar_t *strRef; // [rsp+38h] [rbp-79h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszArgs; // [rsp+40h] [rbp-71h] BYREF
  __int64 v21; // [rsp+58h] [rbp-59h]
  HSTRING__ *aumid; // [rsp+60h] [rbp-51h]
  Microsoft::WRL::Wrappers::HStringReference v23; // [rsp+68h] [rbp-49h] BYREF
  OLECHAR sz[40]; // [rsp+88h] [rbp-29h] BYREF

  spszArgs._pszStringData = (wchar_t *)-2LL;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, WPP_cc1147cba3da365843c5f73743337039_Traceguids);
  }
  this->_hwndParent = parentWindow;
  Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_spLifeTime, (CPenWorkspaceExperienceManager *)this);
  v8 = 0;
  if ( this->_fInitialized )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_18:
      if ( !StringFromGUID2(pickerId, sz, 39) )
      {
        v8 = -2147467259;
        goto LABEL_35;
      }
      spszArgs._cchStringData = 0LL;
      spszArgs._cchStringDataCapacity = 0LL;
      v21 = 0LL;
      LODWORD(v18) = callingProcessId;
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszArgs._cchStringData,
             L"%s %s %d",
             L"Windows.Internal.ShellExperience.DevicePicker",
             sz,
             v18);
      if ( v8 >= 0 )
      {
        cchStringData = (const wchar_t *)spszArgs._cchStringData;
        strRef = (wchar_t *)spszArgs._cchStringData;
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (const wchar_t **)&strRef, v11);
        v14 = CSingleViewShellExperience::SetArgs(&this->_viewExperience, *(HSTRING__ **)(v13 + 24));
        v8 = v14;
        v23.hstr_ = 0LL;
        if ( v14 < 0 )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
            goto LABEL_34;
          v16 = 13;
          goto LABEL_29;
        }
        v14 = CSingleViewShellExperience::Show(&this->_viewExperience, Normal);
        v8 = v14;
        if ( v14 >= 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xFu,
              WPP_cc1147cba3da365843c5f73743337039_Traceguids,
              cchStringData);
          }
          goto LABEL_34;
        }
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v16 = 14;
LABEL_29:
          WPP_SF_Sd(v15[2], v16, WPP_cc1147cba3da365843c5f73743337039_Traceguids, cchStringData, v14);
        }
      }
LABEL_34:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszArgs._cchStringData);
      goto LABEL_35;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, WPP_cc1147cba3da365843c5f73743337039_Traceguids);
  }
  else
  {
    v23.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v23,
      L"Windows.Internal.ShellExperience.DevicePicker",
      0x2Eu,
      0x2Du);
    aumid = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&spszArgs._cchStringData,
      L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
      0x38u,
      0x37u);
    v9 = CSingleViewShellExperience::RuntimeClassInitialize(
           &this->_viewExperience,
           (IWeakReferenceSource *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil> > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
           this->_spServiceProvider.ptr_,
           (Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization *)aumid,
           v23.hstr_);
    v8 = v9;
    aumid = 0LL;
    v23.hstr_ = 0LL;
    if ( v9 >= 0 )
    {
      v10 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, WPP_cc1147cba3da365843c5f73743337039_Traceguids, v9);
      v10 = 0;
    }
    this->_fInitialized = v10;
  }
  if ( v8 >= 0 )
    goto LABEL_18;
LABEL_35:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, WPP_cc1147cba3da365843c5f73743337039_Traceguids, v8);
  }
  return (unsigned int)v8;
}
