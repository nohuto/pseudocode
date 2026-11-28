/*
 * XREFs of ?GetPossibleValues@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C0090
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18001E5DC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$IVector@PEAUIInspectable@@@Collection.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18001F848 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180020D60 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180024AD0 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C934 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?EnumResolutions@CDisplayDataSingleton@@QEAAJPEAHPEAV?$vector@UDisplayResolutionEntry@@V?$allocator@UDisplayResolutionEntry@@@std@@@std@@@Z @ 0x1800BFE04 (-EnumResolutions@CDisplayDataSingleton@@QEAAJPEAHPEAV-$vector@UDisplayResolutionEntry@@V-$alloca.c)
 *     ?IsDisplaySettingsTH2Enabled@@YA_NXZ @ 0x1800C3BE4 (-IsDisplaySettingsTH2Enabled@@YA_NXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_CreateResolutionStringValue@CDisplayResolution@DataModel@SystemSettings@@AEAAJUDisplayResolutionEntry@@PEAPEAUIInspectable@@@Z @ 0x1800C99A8 (-_CreateResolutionStringValue@CDisplayResolution@DataModel@SystemSettings@@AEAAJUDisplayResoluti.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DA1E4 (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ??$ScopeExit@V_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@details@0@$$QEAV_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@Z @ 0x1801F5ED0 (--$ScopeExit@V_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_a5ecf.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDisplayResolution::GetPossibleValues(
        SystemSettings::DataModel::CDisplayResolution *this,
        struct IInspectable **a2)
{
  unsigned int v4; // esi
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 **v7; // rdi
  __int64 *v8; // r15
  _DWORD *v9; // rcx
  void *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  unsigned __int64 v15; // r9
  __int64 *v16; // rdx
  __int64 *i; // r8
  __int64 v18; // xmm1_8
  int v19; // ecx
  __int64 *v20; // rbx
  __int64 *v21; // rdi
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rbx
  int v26; // eax
  int v28; // [rsp+20h] [rbp-50h] BYREF
  SystemSettings::DataModel::CDisplayResolution *v29; // [rsp+28h] [rbp-48h] BYREF
  __int64 v30; // [rsp+30h] [rbp-40h] BYREF
  char v31; // [rsp+38h] [rbp-38h]
  _RTL_CRITICAL_SECTION *v32[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v33; // [rsp+50h] [rbp-20h] BYREF
  int v34; // [rsp+58h] [rbp-18h]
  __int64 v35; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v35 = -2LL;
  *a2 = 0LL;
  DisplayDataSingletonBase::Lock(&g_DisplayDataSingleton, v32);
  if ( !byte_1803A1B78 )
  {
    v4 = -2147467259;
    v5 = 2147500037LL;
    v6 = 898LL;
LABEL_36:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)v5);
    goto LABEL_38;
  }
  v7 = (__int64 **)((char *)this + 224);
  if ( (*((_QWORD *)this + 29) - *((_QWORD *)this + 28)) / 12LL )
  {
LABEL_34:
    v26 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
            *((_QWORD *)this + 31),
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a2);
    v4 = v26;
    if ( v26 >= 0 )
    {
      v4 = 0;
      goto LABEL_38;
    }
    v5 = (unsigned int)v26;
    v6 = 955LL;
    goto LABEL_36;
  }
  v29 = this;
  wil::ScopeExit<_lambda_a5ecf21bde083ff0d786a1021db9ca8e_>(&v30, &v29);
  v8 = (__int64 *)((char *)this + 248);
  v9 = (_DWORD *)*((_QWORD *)this + 31);
  if ( v9 )
  {
    Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(v9);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)this + 31);
    *v8 = 0LL;
    v10 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v10
      || (v11 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v10)) == 0 )
    {
      v4 = -2147024882;
      v12 = 915LL;
      goto LABEL_30;
    }
    *v8 = v11;
  }
  if ( IsDisplaySettingsTH2Enabled() && !CDisplayData::_IsViewActive(qword_1803A1BC8, dword_1803A1BD4, 0) )
  {
LABEL_28:
    v31 = 0;
    goto LABEL_34;
  }
  v28 = -1;
  v14 = CDisplayDataSingleton::EnumResolutions(v13, &v28, (_QWORD *)this + 28);
  v4 = v14;
  if ( v14 < 0 )
  {
    v15 = (unsigned int)v14;
    v12 = 926LL;
    goto LABEL_31;
  }
  v16 = (__int64 *)*((_QWORD *)this + 29);
  for ( i = *v7; i != v16; i = (__int64 *)((char *)i + 12) )
  {
    v16 = (__int64 *)((char *)v16 - 12);
    if ( i == v16 )
      break;
    v18 = *i;
    v19 = *((_DWORD *)i + 2);
    *i = *v16;
    *((_DWORD *)i + 2) = *((_DWORD *)v16 + 2);
    *v16 = v18;
    *((_DWORD *)v16 + 2) = v19;
  }
  if ( (unsigned __int64)((*((_DWORD *)this + 58) - *((_DWORD *)this + 56)) / 12 - v28 - 1) <= 0x7FFFFFFF )
  {
    v28 = (*((_DWORD *)this + 58) - *((_DWORD *)this + 56)) / 12 - v28 - 1;
    v20 = *v7;
    v21 = (__int64 *)*((_QWORD *)this + 29);
    while ( v20 != v21 )
    {
      v29 = 0LL;
      v33 = *v20;
      v34 = *((_DWORD *)v20 + 2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v23 = SystemSettings::DataModel::CDisplayResolution::_CreateResolutionStringValue(v22, &v33, &v29);
      v4 = v23;
      if ( v23 < 0 )
      {
        v24 = 940LL;
        goto LABEL_26;
      }
      v23 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              *v8,
              0,
              (__int64)v29,
              1);
      v4 = v23;
      if ( v23 < 0 )
      {
        v24 = 941LL;
LABEL_26:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v24,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
          (const char *)(unsigned int)v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        goto LABEL_32;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v20 = (__int64 *)((char *)v20 + 12);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18028EEF8);
    *((_DWORD *)this + 54) = v28;
    goto LABEL_28;
  }
  v28 = -1;
  v4 = -2147024362;
  v12 = 935LL;
LABEL_30:
  v15 = v4;
LABEL_31:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v12,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
    (const char *)v15);
LABEL_32:
  if ( v31 )
  {
    v31 = 0;
    v25 = v30;
    *(_QWORD *)(v30 + 232) = *(_QWORD *)(v30 + 224);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)(v25 + 248));
    *(_DWORD *)(v25 + 216) = -1;
  }
LABEL_38:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v32);
  return v4;
}
