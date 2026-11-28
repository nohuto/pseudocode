/*
 * XREFs of ?GetRecentHistory@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18017242C
 * Callers:
 *     ?GetHistory@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180171D40 (-GetHistory@WelcomeScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18001E5DC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$IVector@PEAUIInspectable@@@Collection.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18001F848 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180024AD0 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C934 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Microsoft@@JPEBD11ZZ @ 0x180173548 (-LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Micros.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180173860 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_InitializeLockScreenInterfaces@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180173E04 (-_InitializeLockScreenInterfaces@WelcomeScreenBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z @ 0x1801F5930 (-GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::WelcomeScreenBackground::GetRecentHistory(
        SystemSettings::Personalization::WelcomeScreenBackground *this,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rax
  __int64 v7; // rax
  __int64 v8; // r15
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // r12d
  __int64 v14; // rdi
  int v15; // eax
  int ItemPath; // eax
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  const char *v22; // [rsp+28h] [rbp-48h]
  struct IInspectable *v23; // [rsp+30h] [rbp-40h] BYREF
  struct IShellItem *v24; // [rsp+38h] [rbp-38h] BYREF
  struct IShellItem *v25; // [rsp+40h] [rbp-30h] BYREF
  __int64 v26[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v27; // [rsp+58h] [rbp-18h] BYREF
  __int64 v28; // [rsp+60h] [rbp-10h]
  __int64 v29; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  unsigned int v31; // [rsp+B0h] [rbp+40h] BYREF
  int v32; // [rsp+B8h] [rbp+48h] BYREF

  v26[1] = -2LL;
  v4 = SystemSettings::Personalization::WelcomeScreenBackground::_InitializeLockScreenInterfaces(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    v32 = 1;
    CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
      (const enum Microsoft::PPI::Tracing::FailureType *)&v32,
      (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v4,
      "_InitializeLockScreenInterfaces()",
      "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(245) : SystemSettings"
      "::Personalization::WelcomeScreenBackground::GetRecentHistory",
      MultiByteStr);
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0xF5,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
      (const char *)v5,
      (int)MultiByteStr,
      v22);
    return v5;
  }
  v26[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v26);
  v26[0] = 0LL;
  v6 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6
    || (v7 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v6),
        (v8 = v7) == 0) )
  {
    v32 = 1;
    v5 = -2147024882;
    CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
      (const enum Microsoft::PPI::Tracing::FailureType *)&v32,
      (enum Microsoft::PPI::Tracing::FailureType *)0x8007000ELL,
      "AgileObservableVector<IInspectable*>::Make(&rgHistory)",
      "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(249) : SystemSettings"
      "::Personalization::WelcomeScreenBackground::GetRecentHistory",
      MultiByteStr);
    v10 = 249LL;
LABEL_28:
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
      (const char *)v5,
      (int)MultiByteStr,
      v22);
    goto LABEL_29;
  }
  v26[0] = v7;
  v31 = 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 30) + 24LL))(
         *((_QWORD *)this + 30),
         &v31);
  v5 = v9;
  if ( v9 < 0 )
  {
    v32 = 1;
    CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
      (const enum Microsoft::PPI::Tracing::FailureType *)&v32,
      (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v9,
      "_spLockScreenPrivate->GetHistorySize(&cItems)",
      "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(253) : SystemSettings"
      "::Personalization::WelcomeScreenBackground::GetRecentHistory",
      MultiByteStr);
    v10 = 253LL;
    goto LABEL_28;
  }
  v11 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::WelcomeScreenBackground *))(*(_QWORD *)this + 264LL))(this);
  v12 = v31;
  if ( v31 > v11 )
  {
    v12 = (*(__int64 (__fastcall **)(SystemSettings::Personalization::WelcomeScreenBackground *))(*(_QWORD *)this + 264LL))(this);
    v31 = v12;
  }
  if ( !v12 )
    goto LABEL_26;
  v13 = 0;
  do
  {
    v25 = 0LL;
    v24 = 0LL;
    v14 = *((_QWORD *)this + 30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **, struct IShellItem **, _QWORD))(*(_QWORD *)v14 + 32LL))(
            v14,
            v13,
            &v24,
            &v25,
            0LL);
    v5 = v15;
    if ( v15 < 0 )
    {
      v32 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v32,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v15,
        "_spLockScreenPrivate->GetHistoryEntryAt(iIndex, &spShellItemCache, &spShellItem, nullptr)",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(267) : SystemSettin"
        "gs::Personalization::WelcomeScreenBackground::GetRecentHistory",
        MultiByteStr);
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x10B,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
        (const char *)v5,
        (int)MultiByteStr,
        v22);
      goto LABEL_23;
    }
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    v28 = -1LL;
    v29 = -1LL;
    ItemPath = GetItemPath(v25, v24, &v27);
    v5 = ItemPath;
    if ( ItemPath < 0 )
    {
      v32 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v32,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)ItemPath,
        "GetItemPath(spShellItem.Get(), spShellItemCache.Get(), &spszPath)",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(271) : SystemSettin"
        "gs::Personalization::WelcomeScreenBackground::GetRecentHistory",
        MultiByteStr);
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x10F,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
        (const char *)v5,
        (int)MultiByteStr,
        v22);
      goto LABEL_21;
    }
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    v17 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v27, &v23);
    v5 = v17;
    if ( v17 < 0 )
    {
      v32 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v32,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v17,
        "PropValueHelper::CreateString(spszPath, &spPropertyValue)",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(275) : SystemSettin"
        "gs::Personalization::WelcomeScreenBackground::GetRecentHistory",
        MultiByteStr);
      v19 = 275LL;
      goto LABEL_19;
    }
    v18 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            v8,
            0,
            (__int64)v23,
            1);
    v5 = v18;
    if ( v18 < 0 )
    {
      v32 = 1;
      CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
        (const enum Microsoft::PPI::Tracing::FailureType *)&v32,
        (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v18,
        "rgHistory->Append(spPropertyValue.Get())",
        "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(276) : SystemSettin"
        "gs::Personalization::WelcomeScreenBackground::GetRecentHistory",
        MultiByteStr);
      v19 = 276LL;
LABEL_19:
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)v19,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp",
        (const char *)v5,
        (int)MultiByteStr,
        v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
LABEL_21:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      goto LABEL_29;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    ++v13;
  }
  while ( v13 < v31 );
  v20 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
          v8,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          a2);
  v5 = v20;
  if ( v20 < 0 )
  {
    v32 = 1;
    CSurfaceHubSettingsHandlersTelemetry::LogFailureInternal(
      (const enum Microsoft::PPI::Tracing::FailureType *)&v32,
      (enum Microsoft::PPI::Tracing::FailureType *)(unsigned int)v20,
      "rgHistory.CopyTo(ppValue)",
      "shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\welcomescreenbackground.cpp(280) : SystemSettings"
      "::Personalization::WelcomeScreenBackground::GetRecentHistory",
      MultiByteStr);
    v10 = 280LL;
    goto LABEL_28;
  }
LABEL_26:
  v5 = 0;
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v26);
  return v5;
}
