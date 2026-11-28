/*
 * XREFs of ?InitializeDisplayListForCurrentMonitor@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D032C
 * Callers:
 *     _lambda_d6bd8f75d795e41ed4ead8193bb61168_::operator() @ 0x1800CEF34 (_lambda_d6bd8f75d795e41ed4ead8193bb61168_--operator().c)
 *     ?LoadColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D0928 (-LoadColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180014828 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$ScopeExit@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@details@0@$$QEAV_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@Z @ 0x1800429E8 (--$ScopeExit@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_db12a.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180056C58 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180059C00 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18005F190 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??A?$map@HV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@2@@std@@QEAAAEAV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@1@$$QEAH@Z @ 0x1800CE3FC (--A-$map@HV-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V-$alloc.c)
 *     ?ClearSettingUIState@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800CF49C (-ClearSettingUIState@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?DoesCurrentMonitorHaveMultipleColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@IEAA_NXZ @ 0x1800CF690 (-DoesCurrentMonitorHaveMultipleColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@I.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::DisplayColorProfileBase::InitializeDisplayListForCurrentMonitor(
        SystemSettings::DataModel::DisplayColorProfileBase *this)
{
  __int64 v2; // rbx
  unsigned int v3; // eax
  __int64 *v4; // rax
  __int64 *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rdi
  const WCHAR *v10; // r14
  int v11; // eax
  int v12; // eax
  char v13; // al
  struct IInspectable *v14; // [rsp+20h] [rbp-50h] BYREF
  SystemSettings::DataModel::DisplayColorProfileBase *v15; // [rsp+28h] [rbp-48h] BYREF
  char v16; // [rsp+30h] [rbp-40h]
  __int64 v17; // [rsp+38h] [rbp-38h]
  HSTRING v18[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v17 = -2LL;
  v14 = (struct IInspectable *)this;
  wil::ScopeExit<_lambda_db12aa4ea2e318fe0d67066dae61f231_>((__int64)&v15, &v14);
  v2 = **((_QWORD **)this + 29);
  v3 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::DisplayColorProfileBase *))(*(_QWORD *)this + 264LL))(this);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v2 + 120))(*((_QWORD *)this + 29), v3, 0LL)
    && SystemSettings::DataModel::DisplayColorProfileBase::DoesCurrentMonitorHaveMultipleColorProfiles(this) )
  {
    LODWORD(v14) = (*(__int64 (__fastcall **)(SystemSettings::DataModel::DisplayColorProfileBase *))(*(_QWORD *)this + 264LL))(this);
    v4 = std::map<int,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>::operator[](
           (__int64)this + 248,
           (__int64)&v14);
    v5 = v4;
    *((_DWORD *)this + 66) = 0;
    v6 = *v4;
    v7 = v4[1];
    while ( v6 != v7 && !*(_BYTE *)(v6 + 64) )
    {
      ++*((_DWORD *)this + 66);
      v6 += 72LL;
    }
    if ( *((_DWORD *)this + 66) >= (int)((v4[1] - *v4) / 72) )
      *((_DWORD *)this + 66) = 0;
    Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 34));
    v8 = *v5;
    v9 = v5[1];
    while ( v8 != v9 )
    {
      v14 = 0LL;
      if ( *(_QWORD *)(v8 + 24) < 8uLL )
        v10 = (const WCHAR *)v8;
      else
        v10 = *(const WCHAR **)v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v18, v10);
      v11 = SystemSettings::DataModel::PropValueHelper::CreateString(v18[0], &v14);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1BC,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
          (const char *)(unsigned int)v11);
        break;
      }
      v12 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              *((_QWORD *)this + 34),
              0,
              (__int64)v14,
              1);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1BD,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
          (const char *)(unsigned int)v12);
        __debugbreak();
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      v8 += 72LL;
    }
    v13 = 0;
    v16 = 0;
  }
  else
  {
    v13 = v16;
  }
  if ( v13 )
  {
    v16 = 0;
    SystemSettings::DataModel::DisplayColorProfileBase::ClearSettingUIState(v15);
  }
}
