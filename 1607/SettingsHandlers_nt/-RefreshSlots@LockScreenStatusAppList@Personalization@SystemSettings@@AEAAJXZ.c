/*
 * XREFs of ?RefreshSlots@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18018D108
 * Callers:
 *     ?GetSettingsCollection@LockScreenStatusAppList@Personalization@SystemSettings@@MEAAJXZ @ 0x18018CC00 (-GetSettingsCollection@LockScreenStatusAppList@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?HandleNotification@LockScreenStatusAppList@Personalization@SystemSettings@@EEAAXW4LockScreenNotification@23@@Z @ 0x18018D000 (-HandleNotification@LockScreenStatusAppList@Personalization@SystemSettings@@EEAAXW4LockScreenNot.c)
 *     ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z @ 0x18018D864 (-SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_G.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$vector@PEAVUDPEntry@@V?$allocator@PEAVUDPEntry@@@std@@@std@@QEAA@XZ @ 0x180017358 (--1-$vector@PEAVUDPEntry@@V-$allocator@PEAVUDPEntry@@@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180054328 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180056C10 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18005D0F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x18005E128 (--0-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISettingI.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800600D0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x180061920 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@0U_GUID@@PEAPEAV123@@Z @ 0x18018C948 (-CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@0U_GUID@@P.c)
 *     ?CreateInstance@LockScreenStatusSlot@Personalization@SystemSettings@@SAJPEAVLockScreenStatusAppList@23@HHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAPEAV123@@Z @ 0x18018CA9C (-CreateInstance@LockScreenStatusSlot@Personalization@SystemSettings@@SAJPEAVLockScreenStatusAppL.c)
 *     ?GetAvailableStatusApps@LockTdlHelper@@QEAA?BV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@_N@Z @ 0x18018CB78 (-GetAvailableStatusApps@LockTdlHelper@@QEAA-BV-$vector@ULockScreenAppData@LockTdlHelper@@V-$allo.c)
 *     ?GetPinnedApps@LockTdlHelper@@QEAA?BV?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@XZ @ 0x18018CBAC (-GetPinnedApps@LockTdlHelper@@QEAA-BV-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULo.c)
 *     ?SetPinnedUniqueId@LockScreenStatusSlot@Personalization@SystemSettings@@QEAAJU_GUID@@@Z @ 0x18018D914 (-SetPinnedUniqueId@LockScreenStatusSlot@Personalization@SystemSettings@@QEAAJU_GUID@@@Z.c)
 *     ?UpdateTDLHelperContrastHint@LockScreenStatusAppList@Personalization@SystemSettings@@CAXXZ @ 0x18018DDF4 (-UpdateTDLHelperContrastHint@LockScreenStatusAppList@Personalization@SystemSettings@@CAXXZ.c)
 *     ?_Construct_n@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAX_KPEBU_GUID@@@Z @ 0x18018DE4C (-_Construct_n@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAX_KPEBU_GUID@@@Z.c)
 *     ?_Tidy@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAXXZ @ 0x18018DF58 (-_Tidy@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper@.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18022D080 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlots(
        SystemSettings::Personalization::LockScreenStatusAppList *this)
{
  __int64 *v2; // r12
  void *v3; // rax
  __int64 v4; // rax
  __int64 i; // rbx
  HSTRING Reserved1; // r15
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  unsigned int v9; // edi
  HSTRING v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned int v15; // ebx
  int v16; // ebx
  _DWORD *v17; // rcx
  __int64 v18; // r13
  int v19; // eax
  unsigned __int64 v20; // rsi
  int Size; // eax
  unsigned int v22; // edi
  __int64 v23; // rax
  unsigned int v24; // r15d
  __int128 v25; // xmm6
  int v26; // eax
  SystemSettings::Personalization::LockScreenStatusSlot *v27; // rbx
  int v28; // eax
  __int64 v29; // r8
  int Instance; // eax
  __int64 v31; // rdx
  struct SystemSettings::Personalization::LockScreenStatusApp *v32; // [rsp+38h] [rbp-89h] BYREF
  HSTRING v33; // [rsp+40h] [rbp-81h] BYREF
  struct _GUID v34; // [rsp+48h] [rbp-79h] BYREF
  __int128 v35; // [rsp+58h] [rbp-69h] BYREF
  __int64 v36; // [rsp+68h] [rbp-59h]
  __int64 v37; // [rsp+70h] [rbp-51h]
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-49h] BYREF
  HSTRING v39; // [rsp+90h] [rbp-31h]
  HSTRING_HEADER v40; // [rsp+98h] [rbp-29h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-11h]
  HSTRING_HEADER v42; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v43; // [rsp+D0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v37 = -2LL;
  if ( !*((_BYTE *)this + 240) || !byte_18044FCE8 )
    return 1LL;
  v2 = (__int64 *)((char *)this + 248);
  if ( !*((_QWORD *)this + 31) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((char *)this + 248);
    *v2 = 0LL;
    v3 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v3
      || (v4 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>((__int64)v3)) == 0 )
    {
      v15 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)0x8007000ELL);
      return v15;
    }
    *v2 = v4;
    SystemSettings::Personalization::LockScreenStatusAppList::UpdateTDLHelperContrastHint();
    LockTdlHelper::GetAvailableStatusApps(
      (__int64)&byte_18044FCE8,
      (LockTdlHelper::LockScreenAppData **)&v35,
      *((_BYTE *)this + 241));
    for ( i = v35 + 56; i - 56 != *((_QWORD *)&v35 + 1); i += 176LL )
    {
      v32 = 0LL;
      if ( *(_DWORD *)(i + 104) )
      {
        if ( *(_QWORD *)(i + 96) < 8uLL )
          v11 = i + 72;
        else
          v11 = *(_QWORD *)(i + 72);
        *(_QWORD *)&v34.Data1 = v11;
        Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v40, (const WCHAR **)&v34)[1].Reserved.Reserved1;
        v41 = 0LL;
        if ( *(_QWORD *)i < 8uLL )
          v12 = i - 24;
        else
          v12 = *(_QWORD *)(i - 24);
        *(_QWORD *)&v34.Data1 = v12;
        v10 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)&v34)[1].Reserved.Reserved1;
        v33 = v10;
        v43 = 0LL;
      }
      else
      {
        v39 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, (PCWSTR)&stru_1803445C0, 5u, 4u);
        Reserved1 = v39;
        v39 = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (const WCHAR *)L"NotHighContrastTheme",
                               &v33,
                               v7);
        v9 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v13 = 424LL;
LABEL_24:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v13,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
            (const char *)(unsigned int)ResourceStringById);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          std::vector<LockTdlHelper::LockScreenAppData>::_Tidy(&v35);
          return v9;
        }
        v10 = v33;
      }
      v34 = *(struct _GUID *)(i - 56);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      ResourceStringById = SystemSettings::Personalization::LockScreenStatusApp::CreateInstance(
                             v10,
                             Reserved1,
                             &v34,
                             &v32);
      v9 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v13 = 436LL;
        goto LABEL_24;
      }
      ResourceStringById = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                             *v2,
                             0,
                             (__int64)v32,
                             1);
      v9 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v13 = 438LL;
        goto LABEL_24;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    }
    std::vector<LockTdlHelper::LockScreenAppData>::_Tidy(&v35);
  }
  v16 = *((_BYTE *)this + 241) != 0 ? 7 : 1;
  v35 = 0LL;
  v36 = 0LL;
  std::vector<_GUID>::_Construct_n(&v35, v16, &GUID_NULL);
  LockTdlHelper::GetPinnedApps((__int64)&byte_18044FCE8, (LockTdlHelper::LockScreenAppData **)&hstringHeader);
  v17 = (char *)hstringHeader.Reserved.Reserved1 + 164;
  v18 = v35;
  while ( v17 - 41 != *(_DWORD **)&hstringHeader.Reserved.Reserved2[8] )
  {
    if ( *((_BYTE *)this + 241) )
    {
      if ( !(unsigned __int16)*v17 )
        goto LABEL_38;
      v19 = (unsigned __int16)*v17 - 1;
    }
    else
    {
      if ( (*v17 & 0x10000) == 0 )
        goto LABEL_38;
      v19 = 0;
    }
    if ( v19 >= 0 && v19 < v16 )
      *(_OWORD *)(v18 + 16LL * v19) = *(_OWORD *)(v17 - 41);
LABEL_38:
    v17 += 44;
  }
  std::vector<LockTdlHelper::LockScreenAppData>::_Tidy(&hstringHeader);
  v20 = (*((_QWORD *)&v35 + 1) - v18) >> 4;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *((_QWORD *)this + 25),
           &v32);
  v15 = Size;
  if ( Size < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)Size);
    goto LABEL_63;
  }
  v22 = 0;
  if ( !v20 )
  {
LABEL_62:
    v15 = 0;
    goto LABEL_63;
  }
  v23 = 0LL;
  v24 = (unsigned int)v32;
  while ( 2 )
  {
    v25 = *(_OWORD *)(v18 + 16 * v23);
    if ( v22 < v24 )
    {
      v33 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      v26 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
              *((_QWORD *)this + 25),
              v22,
              &v33);
      v15 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v26);
        goto LABEL_57;
      }
      v27 = (SystemSettings::Personalization::LockScreenStatusSlot *)v33;
      *(_QWORD *)&v34.Data1 = v33;
      if ( v33 )
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v33 + 8LL))(v33);
      *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v25;
      v28 = SystemSettings::Personalization::LockScreenStatusSlot::SetPinnedUniqueId(
              v27,
              (struct _GUID *)&hstringHeader);
      v15 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1EB,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v28);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
LABEL_57:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        goto LABEL_63;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
LABEL_53:
      v23 = ++v22;
      if ( v22 >= v20 )
        goto LABEL_62;
      continue;
    }
    break;
  }
  v32 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  Instance = SystemSettings::Personalization::LockScreenStatusSlot::CreateInstance(
               (__int64)this,
               v22,
               v29,
               *v2,
               (__int64)&v32);
  v15 = Instance;
  if ( Instance >= 0 )
  {
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v25;
    Instance = SystemSettings::Personalization::LockScreenStatusSlot::SetPinnedUniqueId(
                 v32,
                 (struct _GUID *)&hstringHeader);
    v15 = Instance;
    if ( Instance < 0 )
    {
      v31 = 497LL;
      goto LABEL_61;
    }
    Instance = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                 *((_QWORD *)this + 25),
                 0,
                 (__int64)v32,
                 1);
    v15 = Instance;
    if ( Instance < 0 )
    {
      v31 = 498LL;
      goto LABEL_61;
    }
    ++v24;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    goto LABEL_53;
  }
  v31 = 496LL;
LABEL_61:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v31,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)Instance);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
LABEL_63:
  std::vector<UDPEntry *>::~vector<UDPEntry *>((__int64)&v35);
  return v15;
}
