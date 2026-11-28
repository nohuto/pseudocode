/*
 * XREFs of ?GetValue@CPinList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DC230
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002FBC0 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ?GetValue@CCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800490C0 (-GetValue@CCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@PinListGetValue@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D21DC (--$Start@$$$V@PinListGetValue@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1PinListGetValue@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D53C4 (--1PinListGetValue@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?CreateInstance@CAddPinSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1801D7ED4 (-CreateInstance@CAddPinSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z.c)
 *     ?_IsAddPinApplicable@CPinList@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x1801EBF10 (-_IsAddPinApplicable@CPinList@DataModel@SystemSettings@@AEAAJPEA_N@Z.c)
 *     ?GetPinEnrollmentSingletonInstance@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAUIPinEnrollmentSingletonProxy@@@Z @ 0x1801F6724 (-GetPinEnrollmentSingletonInstance@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAUI.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPinList::GetValue(
        SystemSettings::DataModel::CPinList *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int Size; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v11; // r8
  _QWORD *v12; // rsi
  char v13; // dl
  __int64 v14; // rcx
  bool v15; // r15
  SystemSettings::DataModel::CUserManagerSingleton *v16; // rcx
  int v17; // eax
  bool v19[8]; // [rsp+28h] [rbp-E0h] BYREF
  struct IPinEnrollmentSingletonProxy *v20[2]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v21[320]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v20[1] = (struct IPinEnrollmentSingletonProxy *)-2LL;
  SignInOptionsPageTelemetry::PinListGetValue::Start<>((struct wil::details::IFailureCallback *)v21, (char)a2);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329B38, v6) )
  {
    Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
             *((_QWORD *)this + 23),
             v20);
    v9 = Size;
    if ( Size < 0 )
    {
      v10 = 3161LL;
LABEL_27:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)Size);
      goto LABEL_29;
    }
    Size = SystemSettings::DataModel::PropValueHelper::CreateBoolean(LODWORD(v20[0]) != 0, a3);
    v9 = Size;
    if ( Size < 0 )
    {
      v10 = 3162LL;
      goto LABEL_27;
    }
LABEL_28:
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v21, 0);
    v9 = 0;
    goto LABEL_29;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329E68, v7) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329120, v11) )
    {
      if ( *((_BYTE *)this + 248) )
      {
        Size = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"SystemSettings_Users_GenericPinError",
                 a3);
        v9 = Size;
        if ( Size < 0 )
        {
          v10 = 3187LL;
          goto LABEL_27;
        }
      }
      else
      {
        Size = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
        v9 = Size;
        if ( Size < 0 )
        {
          v10 = 3191LL;
          goto LABEL_27;
        }
      }
    }
    else
    {
      Size = SystemSettings::DataModel::CCollectionSetting::GetValue(this, a3);
      v9 = Size;
      if ( Size < 0 )
      {
        v10 = 3196LL;
        goto LABEL_27;
      }
    }
    goto LABEL_28;
  }
  v12 = (_QWORD *)((char *)this + 232);
  if ( !*((_QWORD *)this + 29) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
    Size = SystemSettings::DataModel::CAddPinSetting::CreateInstance(
             (struct SystemSettings::DataModel::CAddPinSetting **)this + 29,
             v13);
    v9 = Size;
    if ( Size < 0 )
    {
      v10 = 3168LL;
      goto LABEL_27;
    }
  }
  Size = SystemSettings::DataModel::CPinList::_IsAddPinApplicable(this, v19);
  v9 = Size;
  if ( Size < 0 )
  {
    v10 = 3172LL;
    goto LABEL_27;
  }
  v14 = *v12;
  v15 = v19[0];
  if ( *(_BYTE *)(*v12 + 224LL) != v19[0] )
  {
    *(_BYTE *)(v14 + 224) = v19[0];
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v14, (const WCHAR *)L"IsApplicable");
  }
  Size = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*v12)(
           *v12,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a3);
  v9 = Size;
  if ( Size < 0 )
  {
    v10 = 3174LL;
    goto LABEL_27;
  }
  v20[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
  SystemSettings::DataModel::CUserManagerSingleton::GetPinEnrollmentSingletonInstance(v16, v20);
  v17 = (*(__int64 (__fastcall **)(struct IPinEnrollmentSingletonProxy *, bool))(*(_QWORD *)v20[0] + 24LL))(
          v20[0],
          !v15);
  v9 = v17;
  if ( v17 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    3181LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
LABEL_29:
  SignInOptionsPageTelemetry::PinListGetValue::~PinListGetValue((SignInOptionsPageTelemetry::PinListGetValue *)v21);
  return v9;
}
