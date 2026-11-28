/*
 * XREFs of ?ForgetProfile@CWifiProfileHelper@DataModel@SystemSettings@@UEAAJPEBG@Z @ 0x18008FD40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001C27C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18002CFF0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ??0ForgetNetworkProfile@NetworkUxTelemetry@@QEAA@XZ @ 0x180089C88 (--0ForgetNetworkProfile@NetworkUxTelemetry@@QEAA@XZ.c)
 *     ??1ForgetNetworkProfile@NetworkUxTelemetry@@QEAA@XZ @ 0x18008B83C (--1ForgetNetworkProfile@NetworkUxTelemetry@@QEAA@XZ.c)
 *     ?GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800909E8 (-GetInstance@WiFiSenseSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?InternalClose@?$HandleT@UWlanHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180094430 (-InternalClose@-$HandleT@UWlanHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@.c)
 *     ?StartActivity@ForgetNetworkProfile@NetworkUxTelemetry@@QEAAXPEBG@Z @ 0x1800974A4 (-StartActivity@ForgetNetworkProfile@NetworkUxTelemetry@@QEAAXPEBG@Z.c)
 *     ?_GetProfileType@CWifiProfileHelper@DataModel@SystemSettings@@AEAA?AW4_WIFI_PROFILE_TYPE@@AEBU_GUID@@PEBG@Z @ 0x180098888 (-_GetProfileType@CWifiProfileHelper@DataModel@SystemSettings@@AEAA-AW4_WIFI_PROFILE_TYPE@@AEBU_G.c)
 *     WPP_SF_s_guid_Sd @ 0x18009E660 (WPP_SF_s_guid_Sd.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??1BSTRRef@@QEAA@XZ @ 0x18017FBD8 (--1BSTRRef@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CWifiProfileHelper::ForgetProfile(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2)
{
  const wchar_t *v2; // r14
  RTL_SRWLOCK *v3; // r15
  __int64 *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  signed int v7; // eax
  signed int v8; // ebx
  unsigned int v9; // ecx
  __int64 v10; // rcx
  GUID *Ptr; // r12
  GUID *v12; // r13
  unsigned int ProfileType; // eax
  int v14; // ecx
  signed int v15; // eax
  signed int v16; // ecx
  __int64 v17; // r15
  BSTR v18; // rax
  int v19; // ecx
  unsigned int v20; // ecx
  __int64 v21; // rsi
  int LastError; // eax
  __int64 v24; // [rsp+30h] [rbp-D8h]
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
  void **v27; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE phClientHandle; // [rsp+60h] [rbp-A8h] BYREF
  DWORD pdwNegotiatedVersion; // [rsp+68h] [rbp-A0h] BYREF
  __int64 TlsValue; // [rsp+70h] [rbp-98h] BYREF
  SystemSettings::DataModel::CWifiProfileHelper *v31; // [rsp+78h] [rbp-90h]
  RTL_SRWLOCK *v32; // [rsp+80h] [rbp-88h] BYREF
  BSTR v33; // [rsp+88h] [rbp-80h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp-78h] BYREF
  _DWORD v35[6]; // [rsp+98h] [rbp-70h] BYREF
  _FILETIME v36; // [rsp+B0h] [rbp-58h]
  __int64 v37; // [rsp+B8h] [rbp-50h]
  __int64 *v38; // [rsp+C0h] [rbp-48h]
  GUID pInterfaceGuid; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v40[320]; // [rsp+D8h] [rbp-30h] BYREF

  v37 = -2LL;
  v2 = a2;
  v3 = this;
  v31 = (SystemSettings::DataModel::CWifiProfileHelper *)this;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v26) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    LODWORD(v26) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v38 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x43u,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v6],
      (char)v3,
      v2);
  }
  pdwNegotiatedVersion = 0;
  v27 = &Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::WlanHandleTraits>::`vftable';
  phClientHandle = 0LL;
  v7 = WlanOpenHandle(2u, 0LL, &pdwNegotiatedVersion, &phClientHandle);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(v3 + 27, &v32);
    Ptr = (GUID *)v3[28].Ptr;
    v12 = &Ptr[(__int64)v3[29].Ptr];
    while ( Ptr != v12 )
    {
      pInterfaceGuid = *Ptr;
      ProfileType = SystemSettings::DataModel::CWifiProfileHelper::_GetProfileType(v3, &pInterfaceGuid, v2);
      if ( ProfileType <= 0xB && (v14 = 2433, _bittest(&v14, ProfileType)) )
      {
        v15 = WlanDeleteProfile(phClientHandle, &pInterfaceGuid, (LPCWSTR)v2, 0LL);
        v16 = v15;
        if ( v15 > 0 )
          v16 = (unsigned __int16)v15 | 0x80070000;
        if ( v16 != -2147023728 && v16 != -2147024891 && v16 < 0 )
        {
          if ( v8 >= 0 )
            v8 = v16;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            WPP_SF_s_guid_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)&pInterfaceGuid, (__int64)v2, v16);
        }
      }
      else
      {
        v17 = *((_QWORD *)SystemSettings::DataModel::WiFiSenseSingleton::GetInstance() + 21);
        if ( v17 )
        {
          v18 = SysAllocString((const OLECHAR *)v2);
          v33 = v18;
          if ( v18
            && (v8 = (*(__int64 (__fastcall **)(__int64, GUID *, BSTR))(*(_QWORD *)v17 + 608LL))(
                       v17,
                       &pInterfaceGuid,
                       v18),
                v8 < 0)
            && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            v2 = a2;
            WPP_SF_s_guid_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)&pInterfaceGuid, (__int64)a2, v8);
          }
          else
          {
            v2 = a2;
          }
          BSTRRef::~BSTRRef((BSTRRef *)&v33);
        }
        v3 = (RTL_SRWLOCK *)v31;
      }
      ++Ptr;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v32);
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v9 = 5 * (*(_DWORD *)Value + 1);
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      68,
      (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      (unsigned int)&asc_1802FF710[v10],
      v8);
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v19 = 9;
  if ( v8 >= 0 )
    v19 = 0;
  v35[0] = 16;
  v35[2] = v19;
  v35[1] = 1;
  v35[4] = 16;
  v36 = SystemTimeAsFileTime;
  v35[5] = 3;
  WinSqmAddToStreamEx(0LL, 12791LL, 2LL, v35, 0);
  NetworkUxTelemetry::ForgetNetworkProfile::ForgetNetworkProfile((NetworkUxTelemetry::ForgetNetworkProfile *)v40);
  NetworkUxTelemetry::ForgetNetworkProfile::StartActivity((NetworkUxTelemetry::ForgetNetworkProfile *)v40, v2);
  wil::ActivityBase<1,70368744177664,5>::Stop(v40, (unsigned int)v8);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v20 = 5 * *(_DWORD *)Value;
    if ( v20 > 0x1E1 )
      v21 = 0LL;
    else
      v21 = 479LL - v20;
    LODWORD(v24) = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x47u,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v21],
      v3,
      v24);
  }
  NetworkUxTelemetry::ForgetNetworkProfile::~ForgetNetworkProfile((NetworkUxTelemetry::ForgetNetworkProfile *)v40);
  v27 = &Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::WlanHandleTraits>::`vftable';
  if ( phClientHandle )
  {
    if ( !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::WlanHandleTraits>::InternalClose(&v27) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    phClientHandle = 0LL;
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v26);
  return (unsigned int)v8;
}
