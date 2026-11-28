/*
 * XREFs of ?GetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180047CD4
 * Callers:
 *     ?GetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x1800478D8 (-GetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18004883C (-GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800495EC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004A34C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetBGState(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this,
        HSTRING a2,
        enum SystemSettings::DataModel::BackgroundCapability *a3)
{
  int *Value; // r15
  const char *v6; // rdx
  unsigned int v7; // ecx
  HRESULT InitResult; // ebx
  _QWORD *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // r14
  USHORT v12; // dx
  unsigned int v13; // edx
  _QWORD *v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // r14
  USHORT v17; // dx
  LPVOID v18; // rdi
  unsigned int v19; // edx
  unsigned int v20; // edx
  __int64 v21; // r14
  __int64 v22; // rsi
  PCWSTR StringRawBuffer; // rax
  _QWORD *v24; // rcx
  unsigned int v25; // edx
  __int64 v26; // r14
  USHORT v27; // dx
  unsigned int v28; // edx
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  __int64 v31; // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  _RTL_CRITICAL_SECTION *v33; // [rsp+48h] [rbp-38h] BYREF
  LPWSTR StringSid; // [rsp+50h] [rbp-30h] BYREF
  __int64 v35; // [rsp+58h] [rbp-28h]
  __int64 v36; // [rsp+60h] [rbp-20h]
  int TlsValue; // [rsp+68h] [rbp-18h] BYREF
  __int64 v38; // [rsp+70h] [rbp-10h]
  int *v39; // [rsp+78h] [rbp-8h]
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v40; // [rsp+C0h] [rbp+40h] BYREF
  HSTRING v41; // [rsp+C8h] [rbp+48h] BYREF
  DWORD v42; // [rsp+D8h] [rbp+58h] BYREF

  v41 = a2;
  v40 = this;
  v38 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v42 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v42 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v39 = Value;
  if ( Value )
    ++*Value;
  v6 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x43u,
        &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x43u,
        &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
        &asc_1802F8180[479LL - v7],
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
  }
  LODWORD(v40) = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
                 &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
                 v6);
  if ( InitResult < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
    {
      v10 = 5 * *Value;
      if ( v10 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479LL - v10;
      v12 = 68;
LABEL_24:
      WPP_SF_sqd(
        v9[2],
        v12,
        &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
        &asc_1802F8180[v11],
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
        InitResult);
      goto LABEL_64;
    }
    goto LABEL_64;
  }
  if ( a2 )
  {
    StringSid = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    ppv = 0LL;
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    InitResult = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    if ( InitResult < 0 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) == 0 )
        goto LABEL_63;
      v15 = 5 * *Value;
      if ( v15 > 0x1E1 )
        v16 = 0LL;
      else
        v16 = 479LL - v15;
      v17 = 70;
      goto LABEL_32;
    }
    v18 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    InitResult = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v18 + 24LL))(
                   v18,
                   &SID_BackgroundAccessManagerService,
                   &GUID_c3f36d4f_7c3a_4692_b479_bac05b6e8c6e,
                   &v31);
    if ( InitResult < 0 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) == 0 )
        goto LABEL_63;
      v19 = 5 * *Value;
      if ( v19 > 0x1E1 )
        v16 = 0LL;
      else
        v16 = 479LL - v19;
      v17 = 71;
LABEL_32:
      WPP_SF_sqd(
        v14[2],
        v17,
        &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
        &asc_1802F8180[v16],
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
        InitResult);
LABEL_63:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&StringSid);
      goto LABEL_64;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&StringSid);
    v35 = -1LL;
    v36 = -1LL;
    InitResult = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetCurrentUserSidString(
                   (SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *)&SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
                   &StringSid);
    if ( InitResult < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
      {
        v20 = 5 * *Value;
        if ( v20 > 0x1E1 )
          v21 = 0LL;
        else
          v21 = 479LL - v20;
        WPP_SF_sqd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x48u,
          &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
          &asc_1802F8180[v21],
          &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
          InitResult);
      }
      goto LABEL_63;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A1030, (__int64)&v33);
    string = 0LL;
    Microsoft::WRL::Wrappers::HString::Set(&string, &v41);
    v22 = v31;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    InitResult = (*(__int64 (__fastcall **)(__int64, LPWSTR, PCWSTR, SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton **))(*(_QWORD *)v22 + 24LL))(
                   v22,
                   StringSid,
                   StringRawBuffer,
                   &v40);
    if ( InitResult >= 0 )
    {
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v33);
      *(_DWORD *)a3 = ((unsigned __int8)v40 & 1) == 0;
      WindowsDeleteString(string);
      string = 0LL;
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_62;
      v28 = 5 * *Value;
      if ( v28 > 0x1E1 )
        v26 = 0LL;
      else
        v26 = 479LL - v28;
      v27 = 74;
    }
    else
    {
      WindowsDeleteString(string);
      string = 0LL;
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v33);
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_62;
      v25 = 5 * *Value;
      if ( v25 > 0x1E1 )
        v26 = 0LL;
      else
        v26 = 479LL - v25;
      v27 = 73;
    }
    WPP_SF_sqd(
      v24[2],
      v27,
      &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
      &asc_1802F8180[v26],
      &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
      InitResult,
      string);
LABEL_62:
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v33);
    goto LABEL_63;
  }
  *(_DWORD *)a3 = 2;
  InitResult = -2147467259;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v13;
    v12 = 69;
    goto LABEL_24;
  }
LABEL_64:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v42);
  return (unsigned int)InitResult;
}
