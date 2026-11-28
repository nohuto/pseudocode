/*
 * XREFs of ?GetValue@CPinList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180208190
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18005D0F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetValue@CCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180075560 (-GetValue@CCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPinEnrollmentSingletonInstance@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAUIPinEnrollmentSingletonProxy@@@Z @ 0x1801F1DF4 (-GetPinEnrollmentSingletonInstance@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAUI.c)
 *     ??$Start@$$V@PinListGetValue@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FD07C (--$Start@$$V@PinListGetValue@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1PinListGetValue@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x180200F04 (--1PinListGetValue@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?CreateInstance@CAddPinSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1802035FC (-CreateInstance@CAddPinSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802104F4 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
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
  int v9; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v11; // r8
  _QWORD *v12; // r14
  char v13; // di
  int v14; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rcx
  SystemSettings::DataModel::CUserManagerSingleton *v17; // rcx
  int v18; // eax
  struct IPinEnrollmentSingletonProxy *v20[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v21[320]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v20[1] = (struct IPinEnrollmentSingletonProxy *)-2LL;
  SignInOptionsPageTelemetry::PinListGetValue::Start<>((SignInOptionsPageTelemetry::PinListGetValue *)v21);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BAD88, v6) )
  {
    Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             *((_QWORD *)this + 25),
             v20);
    v9 = Size;
    if ( Size < 0 )
    {
      v10 = 3363LL;
LABEL_30:
      v15 = (unsigned int)Size;
      goto LABEL_31;
    }
    Size = SystemSettings::DataModel::PropValueHelper::CreateBoolean(LODWORD(v20[0]) != 0, a3);
    v9 = Size;
    if ( Size < 0 )
    {
      v10 = 3364LL;
      goto LABEL_30;
    }
LABEL_32:
    wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v21);
    v9 = 0;
    goto LABEL_33;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BAD68, v7) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803BA130, v11) )
    {
      if ( *((_BYTE *)this + 264) )
      {
        Size = SystemSettings::DataModel::PropValueHelper::CreateString(
                 (const WCHAR *)L"SystemSettings_Users_GenericPinError",
                 a3);
        v9 = Size;
        if ( Size < 0 )
        {
          v10 = 3389LL;
          goto LABEL_30;
        }
      }
      else
      {
        Size = SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a3);
        v9 = Size;
        if ( Size < 0 )
        {
          v10 = 3393LL;
          goto LABEL_30;
        }
      }
    }
    else
    {
      Size = SystemSettings::DataModel::CCollectionSetting::GetValue(this, a3);
      v9 = Size;
      if ( Size < 0 )
      {
        v10 = 3398LL;
        goto LABEL_30;
      }
    }
    goto LABEL_32;
  }
  v12 = (_QWORD *)((char *)this + 248);
  if ( !*((_QWORD *)this + 31) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
    Size = SystemSettings::DataModel::CAddPinSetting::CreateInstance((struct SystemSettings::DataModel::CAddPinSetting **)this + 31);
    v9 = Size;
    if ( Size < 0 )
    {
      v10 = 3370LL;
      goto LABEL_30;
    }
  }
  v13 = 0;
  v14 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
          *((_QWORD *)this + 25),
          v20);
  v9 = v14;
  if ( v14 >= 0 )
  {
    v13 = LODWORD(v20[0]) == 0;
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD53,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v14);
  }
  if ( v9 < 0 )
  {
    v15 = (unsigned int)v9;
    v10 = 3374LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)v15);
    goto LABEL_33;
  }
  v16 = *v12;
  if ( *(_BYTE *)(*v12 + 240LL) != v13 )
  {
    *(_BYTE *)(v16 + 240) = v13;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v16, (const WCHAR *)L"IsApplicable");
  }
  Size = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*v12)(
           *v12,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a3);
  v9 = Size;
  if ( Size < 0 )
  {
    v10 = 3376LL;
    goto LABEL_30;
  }
  v20[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
  SystemSettings::DataModel::CUserManagerSingleton::GetPinEnrollmentSingletonInstance(v17, v20);
  v18 = (*(__int64 (__fastcall **)(struct IPinEnrollmentSingletonProxy *, bool))(*(_QWORD *)v20[0] + 24LL))(
          v20[0],
          v13 == 0);
  v9 = v18;
  if ( v18 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD37,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
LABEL_33:
  SignInOptionsPageTelemetry::PinListGetValue::~PinListGetValue((SignInOptionsPageTelemetry::PinListGetValue *)v21);
  return (unsigned int)v9;
}
