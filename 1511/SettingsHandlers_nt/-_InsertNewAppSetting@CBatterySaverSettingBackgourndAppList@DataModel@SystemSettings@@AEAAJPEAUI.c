/*
 * XREFs of ?_InsertNewAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJPEAUIPackage@StateRepository@Internal@Windows@@HPEAUHSTRING__@@@Z @ 0x18005F83C
 * Callers:
 *     ?_UpdateAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x180061354 (-_UpdateAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18002AD80 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002C6C0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002FBC0 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ?CreateInstance@CBatterySaverBackgroundApp@DataModel@SystemSettings@@SAJPEAUIPackage@StateRepository@Internal@Windows@@HPEAUHSTRING__@@W4ApplistCategory@23@PEAPEAV123@@Z @ 0x180050A10 (-CreateInstance@CBatterySaverBackgroundApp@DataModel@SystemSettings@@SAJPEAUIPackage@StateReposi.c)
 *     ?PackageInExceptionList@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAA_NPEBG@Z @ 0x18005C588 (-PackageInExceptionList@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAA_NPEBG@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList::_InsertNewAppSetting(
        SystemSettings::DataModel::CBatterySaverSettingBackgourndAppList *this,
        struct Windows::Internal::StateRepository::IPackage *a2,
        UINT32 a3,
        HSTRING a4)
{
  HSTRING Value; // r14
  unsigned int v7; // ecx
  __int64 v8; // rdx
  int Size; // edi
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rsi
  _QWORD *v14; // r12
  __int64 v15; // rax
  int v16; // r9d
  _QWORD *v17; // rcx
  unsigned int v18; // edx
  __int64 v19; // rsi
  USHORT v20; // dx
  unsigned int v21; // edx
  unsigned int v22; // r13d
  PCWSTR v23; // rbx
  PCWSTR v24; // rax
  signed __int64 v25; // rbx
  int v26; // edx
  int v27; // ecx
  _QWORD *v28; // rcx
  unsigned int v29; // edx
  __int64 v30; // rsi
  USHORT v31; // dx
  unsigned int v32; // edx
  unsigned int v33; // edx
  unsigned int v34; // edx
  __int64 v36; // [rsp+30h] [rbp-50h] BYREF
  volatile signed __int32 *v37; // [rsp+38h] [rbp-48h] BYREF
  _QWORD *v38; // [rsp+40h] [rbp-40h] BYREF
  HSTRING v39; // [rsp+48h] [rbp-38h] BYREF
  int TlsValue; // [rsp+50h] [rbp-30h] BYREF
  HSTRING v41; // [rsp+58h] [rbp-28h] BYREF
  HSTRING string[4]; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v43; // [rsp+C8h] [rbp+48h] BYREF
  UINT32 length; // [rsp+D0h] [rbp+50h] BYREF
  HSTRING v45; // [rsp+D8h] [rbp+58h]

  v45 = a4;
  length = a3;
  string[1] = (HSTRING)-2LL;
  Value = (HSTRING)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v36) = -1;
  if ( !Value )
  {
    Value = (HSTRING)&TlsValue;
    TlsValue = 0;
    LODWORD(v36) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  string[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x190u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x190u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v7],
        this);
  }
  Size = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IPackage *, HSTRING *))(*(_QWORD *)a2 + 176LL))(
           a2,
           string);
  if ( Size >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    if ( SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::PackageInExceptionList(v11, StringRawBuffer) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v12 = 5 * *(_DWORD *)Value;
        if ( v12 > 0x1E1 )
          v13 = 0LL;
        else
          v13 = 479LL - v12;
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x191u,
          &WPP_95e865135f627e6752d259c054a63079_Traceguids,
          &asc_180291010[v13],
          this,
          Size,
          v36);
      }
      goto LABEL_77;
    }
  }
  v14 = 0LL;
  v38 = 0LL;
  v15 = *((_QWORD *)this + 8);
  if ( *(_DWORD *)(v15 + 16) )
  {
    if ( *(_DWORD *)(v15 + 16) != 1 )
    {
      Size = -2147467259;
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v34 = 5 * *(_DWORD *)Value;
        if ( v34 > 0x1E1 )
          v19 = 0LL;
        else
          v19 = 479LL - v34;
        v20 = 402;
        goto LABEL_74;
      }
      goto LABEL_75;
    }
    v16 = 1;
  }
  else
  {
    v16 = 0;
  }
  SystemSettings::DataModel::CBatterySaverBackgroundApp::CreateInstance((__int64)a2, v8, (__int64)v45, v16, &v38);
  v14 = v38;
  if ( !v38 )
  {
    Size = -2147024882;
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v18 = 5 * *(_DWORD *)Value;
      if ( v18 > 0x1E1 )
        v19 = 0LL;
      else
        v19 = 479LL - v18;
      v20 = 403;
LABEL_74:
      WPP_SF_sqd(v17[2], v20, &WPP_95e865135f627e6752d259c054a63079_Traceguids, &asc_180291010[v19], this, Size, v36);
      goto LABEL_75;
    }
    goto LABEL_75;
  }
  (*(void (__fastcall **)(struct Windows::Internal::StateRepository::IPackage *))(*(_QWORD *)a2 + 8LL))(a2);
  v14[10] = this;
  v39 = 0LL;
  (*(void (__fastcall **)(_QWORD *, HSTRING *))(*v14 + 88LL))(v14, &v39);
  Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
           *((_QWORD *)this + 23),
           &v43);
  if ( Size >= 0 )
  {
    v37 = 0LL;
    v22 = 0;
    if ( v43 )
    {
      while ( 1 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
        Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                 *((_QWORD *)this + 23),
                 v22,
                 &v37);
        if ( Size < 0 )
        {
          v28 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
            goto LABEL_67;
          v32 = 5 * *(_DWORD *)Value;
          if ( v32 > 0x1E1 )
            v30 = 0LL;
          else
            v30 = 479LL - v32;
          v31 = 405;
          goto LABEL_66;
        }
        v41 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *, HSTRING *))(*(_QWORD *)v37 + 88LL))(v37, &v41);
        length = 0;
        v23 = WindowsGetStringRawBuffer(v39, &length);
        v24 = WindowsGetStringRawBuffer(v41, &length);
        v25 = (char *)v23 - (char *)v24;
        do
        {
          v26 = *(unsigned __int16 *)((char *)v24 + v25);
          v27 = *(unsigned __int16 *)v24 - v26;
          if ( v27 )
            break;
          ++v24;
        }
        while ( v26 );
        if ( v27 > 0 )
          break;
        if ( ++v22 >= v43 )
          goto LABEL_59;
      }
      Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
               *((_QWORD *)this + 23),
               v22,
               (__int64)v14,
               0);
      if ( Size >= 0 )
      {
        if ( *((_BYTE *)this + 232) )
        {
          *((_BYTE *)this + 232) = 0;
          SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F83D8);
        }
        goto LABEL_60;
      }
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_67;
      v29 = 5 * *(_DWORD *)Value;
      if ( v29 > 0x1E1 )
        v30 = 0LL;
      else
        v30 = 479LL - v29;
      v31 = 406;
    }
    else
    {
LABEL_59:
      Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
               *((_QWORD *)this + 23),
               0,
               (__int64)v14,
               1);
LABEL_60:
      v28 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_67;
      v33 = 5 * *(_DWORD *)Value;
      if ( v33 > 0x1E1 )
        v30 = 0LL;
      else
        v30 = 479LL - v33;
      v31 = 407;
    }
LABEL_66:
    WPP_SF_sqd(v28[2], v31, &WPP_95e865135f627e6752d259c054a63079_Traceguids, &asc_180291010[v30], this, Size, v36);
LABEL_67:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    goto LABEL_75;
  }
  v17 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v21 = 5 * *(_DWORD *)Value;
    if ( v21 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v21;
    v20 = 404;
    goto LABEL_74;
  }
LABEL_75:
  if ( v14 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v14 + 16LL))(v14);
  }
LABEL_77:
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v36);
  return (unsigned int)Size;
}
