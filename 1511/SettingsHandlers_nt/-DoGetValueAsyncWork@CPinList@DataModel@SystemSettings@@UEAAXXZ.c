/*
 * XREFs of ?DoGetValueAsyncWork@CPinList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801D9280
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180020D60 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002FBC0 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18008AF74 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008E500 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$PinSizeGet@W4_LSA_USER_ACCOUNT_TYPE@@AEAI@PinListDoGetValueAsyncWork@SignInOptionsPageTelemetry@@QEAAX$$QEAW4_LSA_USER_ACCOUNT_TYPE@@AEAI@Z @ 0x1801D1D04 (--$PinSizeGet@W4_LSA_USER_ACCOUNT_TYPE@@AEAI@PinListDoGetValueAsyncWork@SignInOptionsPageTelemet.c)
 *     ??$Start@$$$V@PinListDoGetValueAsyncWork@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D217C (--$Start@$$$V@PinListDoGetValueAsyncWork@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ?InsertContainer@CPinList@DataModel@SystemSettings@@QEAAJPEAU_NGC_CONTAINER_ENUM_INFO@@@Z @ 0x1801DCF84 (-InsertContainer@CPinList@DataModel@SystemSettings@@QEAAJPEAU_NGC_CONTAINER_ENUM_INFO@@@Z.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CPinList::DoGetValueAsyncWork(
        SystemSettings::DataModel::CPinList *this,
        char a2)
{
  LPCWSTR v3; // rsi
  struct _NGC_CONTAINER_ENUM_INFO *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  int inserted; // ebx
  HLOCAL hMem; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v11; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v13[16]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v14[40]; // [rsp+58h] [rbp-B0h] BYREF

  v12[1] = -2LL;
  SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork::Start<>(
    (SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork *)v14,
    a2);
  v11 = 0LL;
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  v3 = StringSid;
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 23));
  do
  {
    hMem = 0LL;
    inserted = NgcEnumContainers(v3, &hMem, &v11);
    if ( inserted < 0 )
      break;
    v4 = (struct _NGC_CONTAINER_ENUM_INFO *)hMem;
    v5 = *((_QWORD *)hMem + 2);
    v6 = *((_QWORD *)hMem + 1);
    if ( !v6 && !v5 )
      goto LABEL_12;
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(v6 + 2 * v7) );
    if ( !v7 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( *(_WORD *)(v5 + 2 * v8) );
      if ( !v8 )
        goto LABEL_12;
    }
    if ( (int)NgcGetKeyId(v13, 0LL, v5) >= 0 )
    {
      v4 = (struct _NGC_CONTAINER_ENUM_INFO *)hMem;
LABEL_12:
      inserted = SystemSettings::DataModel::CPinList::InsertContainer(this, v4);
    }
    if ( hMem )
      LocalFree(hMem);
  }
  while ( inserted >= 0 );
  NgcFreeEnumState(v11);
  (*(void (__fastcall **)(SystemSettings::DataModel::CPinList *, _QWORD))(*(_QWORD *)this + 168LL))(this, 0LL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F4A68);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180290068);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180329B38);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180329E68);
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
    *((_QWORD *)this + 23),
    v12);
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  LODWORD(hMem) = dword_1803A5A40;
  SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork::PinSizeGet<enum _LSA_USER_ACCOUNT_TYPE,unsigned int &>((__int64)v14);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v14, 0);
  v14[0] = &SignInOptionsPageTelemetry::PinListDoGetValueAsyncWork::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)v14);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v14);
}
