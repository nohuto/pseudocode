/*
 * XREFs of ?GetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180054178
 * Callers:
 *     ?GetAppBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180052BF8 (-GetAppBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRIN.c)
 *     ?GetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x180052E64 (-GetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 *     ?GetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x18005356C (-GetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800495EC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004A34C (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180054CC8 (-GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBGCapability(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        HSTRING a2,
        enum SystemSettings::DataModel::BackgroundCapability *a3)
{
  _RTL_CRITICAL_SECTION *Value; // r15
  const char *v7; // rdx
  unsigned int v8; // ecx
  HRESULT InitResult; // ebx
  _QWORD *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // r14
  USHORT v13; // dx
  unsigned int v14; // edx
  _QWORD *v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // r14
  USHORT v18; // dx
  LPVOID v19; // rdi
  unsigned int v20; // edx
  unsigned int v21; // edx
  __int64 v22; // rsi
  PCWSTR StringRawBuffer; // rax
  _QWORD *v24; // rcx
  unsigned int v25; // edx
  __int64 v26; // r14
  USHORT v27; // dx
  unsigned int v28; // edx
  HSTRING string; // [rsp+38h] [rbp-39h] BYREF
  __int64 v31; // [rsp+40h] [rbp-31h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-29h] BYREF
  int v33; // [rsp+50h] [rbp-21h] BYREF
  int TlsValue; // [rsp+58h] [rbp-19h] BYREF
  LPWSTR StringSid; // [rsp+60h] [rbp-11h] BYREF
  __int64 v36; // [rsp+68h] [rbp-9h]
  __int64 v37; // [rsp+70h] [rbp-1h]
  _RTL_CRITICAL_SECTION *v38[10]; // [rsp+78h] [rbp+7h] BYREF
  HSTRING v39; // [rsp+E0h] [rbp+6Fh] BYREF
  DWORD v40; // [rsp+F0h] [rbp+7Fh] BYREF

  v39 = a2;
  v38[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  v40 = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)&TlsValue;
    TlsValue = 0;
    v40 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v38[2] = Value;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  v7 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * LODWORD(Value->DebugInfo);
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD2u,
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
        0xD2u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v8],
        this);
  }
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
                 this,
                 v7);
  if ( InitResult < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v11 = 5 * LODWORD(Value->DebugInfo);
      if ( v11 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v11;
      v13 = 211;
LABEL_24:
      WPP_SF_sqd(v10[2], v13, &WPP_95e865135f627e6752d259c054a63079_Traceguids, &asc_180291010[v12], this, InitResult);
      goto LABEL_68;
    }
    goto LABEL_68;
  }
  if ( a2 )
  {
    StringSid = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    ppv = 0LL;
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    InitResult = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    if ( InitResult < 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_67;
      v16 = 5 * LODWORD(Value->DebugInfo);
      if ( v16 > 0x1E1 )
        v17 = 0LL;
      else
        v17 = 479LL - v16;
      v18 = 213;
      goto LABEL_46;
    }
    v19 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    InitResult = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v19 + 24LL))(
                   v19,
                   &SID_BackgroundAccessManagerService,
                   &GUID_c3f36d4f_7c3a_4692_b479_bac05b6e8c6e,
                   &v31);
    if ( InitResult < 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_67;
      v20 = 5 * LODWORD(Value->DebugInfo);
      if ( v20 > 0x1E1 )
        v17 = 0LL;
      else
        v17 = 479LL - v20;
      v18 = 214;
      goto LABEL_46;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
    v36 = -1LL;
    v37 = -1LL;
    InitResult = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSidString(
                   this,
                   &StringSid);
    if ( InitResult < 0 )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_67;
      v21 = 5 * LODWORD(Value->DebugInfo);
      if ( v21 > 0x1E1 )
        v17 = 0LL;
      else
        v17 = 479LL - v21;
      v18 = 215;
LABEL_46:
      WPP_SF_sqd(v15[2], v18, &WPP_95e865135f627e6752d259c054a63079_Traceguids, &asc_180291010[v17], this, InitResult);
LABEL_67:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
      goto LABEL_68;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 232, (__int64)v38);
    string = 0LL;
    Microsoft::WRL::Wrappers::HString::Set(&string, &v39);
    v22 = v31;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    InitResult = (*(__int64 (__fastcall **)(__int64, LPWSTR, PCWSTR, int *))(*(_QWORD *)v22 + 24LL))(
                   v22,
                   StringSid,
                   StringRawBuffer,
                   &v33);
    if ( InitResult >= 0 )
    {
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v38);
      if ( (v33 & 1) != 0 )
      {
        *(_DWORD *)a3 = 1;
      }
      else if ( (v33 & 2) != 0 )
      {
        *(_DWORD *)a3 = 3;
      }
      else
      {
        *(_DWORD *)a3 = (v33 & 3) == 0 ? 2 : 0;
      }
      WindowsDeleteString(string);
      string = 0LL;
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_66;
      v28 = 5 * LODWORD(Value->DebugInfo);
      if ( v28 > 0x1E1 )
        v26 = 0LL;
      else
        v26 = 479LL - v28;
      v27 = 217;
    }
    else
    {
      WindowsDeleteString(string);
      string = 0LL;
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_66;
      v25 = 5 * LODWORD(Value->DebugInfo);
      if ( v25 > 0x1E1 )
        v26 = 0LL;
      else
        v26 = 479LL - v25;
      v27 = 216;
    }
    WPP_SF_sqd(
      v24[2],
      v27,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v26],
      this,
      InitResult,
      string);
LABEL_66:
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v38);
    goto LABEL_67;
  }
  *(_DWORD *)a3 = 0;
  InitResult = -2147467259;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * LODWORD(Value->DebugInfo);
    if ( v14 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v14;
    v13 = 212;
    goto LABEL_24;
  }
LABEL_68:
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v40);
  return (unsigned int)InitResult;
}
