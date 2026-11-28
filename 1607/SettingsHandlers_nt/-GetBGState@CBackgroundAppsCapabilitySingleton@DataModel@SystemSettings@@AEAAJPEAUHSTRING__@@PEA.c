/*
 * XREFs of ?GetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180084494
 * Callers:
 *     ?GetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x180084098 (-GetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800787B4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180084FD4 (-GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180085CBC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetBGState(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this,
        HSTRING a2,
        enum SystemSettings::DataModel::BackgroundCapability *a3)
{
  int *Value; // rsi
  unsigned int v6; // ecx
  int InitResult; // ebx
  _QWORD *v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rdi
  USHORT v11; // dx
  unsigned int v12; // edx
  _QWORD *v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rdi
  USHORT v16; // dx
  LPVOID v17; // rbx
  unsigned int v18; // edx
  unsigned int v19; // edx
  __int64 v20; // rdi
  USHORT v21; // dx
  TRACEHANDLE v22; // rcx
  _QWORD *v23; // rcx
  unsigned int v24; // edx
  __int64 v25; // rdi
  USHORT v26; // dx
  __int64 v27; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int v29; // edx
  unsigned int v30; // ecx
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  __int64 v33; // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  int TlsValue; // [rsp+48h] [rbp-38h] BYREF
  _RTL_CRITICAL_SECTION *v36; // [rsp+50h] [rbp-30h] BYREF
  LPWSTR StringSid; // [rsp+58h] [rbp-28h] BYREF
  __int64 v38; // [rsp+60h] [rbp-20h]
  __int64 v39; // [rsp+68h] [rbp-18h]
  __int64 v40; // [rsp+70h] [rbp-10h]
  int *v41; // [rsp+78h] [rbp-8h]
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v42; // [rsp+B0h] [rbp+30h] BYREF
  HSTRING v43; // [rsp+B8h] [rbp+38h] BYREF
  DWORD v44; // [rsp+C8h] [rbp+48h] BYREF

  v43 = a2;
  v42 = this;
  v40 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v44 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v44 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v41 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x44u,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x44u,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        &asc_18038C080[479LL - v6],
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
  }
  LODWORD(v42) = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
  if ( InitResult < 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v9 = 5 * *Value;
      if ( v9 > 0x1E1 )
        v10 = 0LL;
      else
        v10 = 479LL - v9;
      v11 = 69;
LABEL_24:
      WPP_SF_sqd(
        v8[2],
        v11,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        &asc_18038C080[v10],
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
        InitResult);
      goto LABEL_71;
    }
    goto LABEL_71;
  }
  if ( a2 )
  {
    StringSid = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    ppv = 0LL;
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    InitResult = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    if ( InitResult < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_70;
      v14 = 5 * *Value;
      if ( v14 > 0x1E1 )
        v15 = 0LL;
      else
        v15 = 479LL - v14;
      v16 = 71;
      goto LABEL_32;
    }
    v17 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    InitResult = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v17 + 24LL))(
                   v17,
                   &SID_BackgroundAccessManagerService,
                   &GUID_e8809584_e1b9_41ae_a9cf_39e21b518a89,
                   &v33);
    if ( InitResult < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_70;
      v18 = 5 * *Value;
      if ( v18 > 0x1E1 )
        v15 = 0LL;
      else
        v15 = 479LL - v18;
      v16 = 72;
LABEL_32:
      WPP_SF_sqd(
        v13[2],
        v16,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        &asc_18038C080[v15],
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
        InitResult,
        string);
LABEL_70:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
      goto LABEL_71;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
    v38 = -1LL;
    v39 = -1LL;
    InitResult = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetCurrentUserSidString(
                   (SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *)&SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
                   &StringSid);
    if ( InitResult < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_70;
      v19 = 5 * *Value;
      if ( v19 > 0x1E1 )
        v20 = 0LL;
      else
        v20 = 479LL - v19;
      v21 = 73;
      v22 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      goto LABEL_69;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_18044D190, (__int64)&v36);
    string = 0LL;
    InitResult = Microsoft::WRL::Wrappers::HString::Set(&string, &v43);
    if ( InitResult >= 0 )
    {
      v27 = v33;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      InitResult = (*(__int64 (__fastcall **)(__int64, LPWSTR, PCWSTR, SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton **))(*(_QWORD *)v27 + 24LL))(
                     v27,
                     StringSid,
                     StringRawBuffer,
                     &v42);
      if ( InitResult >= 0 )
      {
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v36);
        *(_DWORD *)a3 = (unsigned __int8)(~(_BYTE)v42 & 0x20) >> 5;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_70;
        v30 = 5 * *Value;
        if ( v30 > 0x1E1 )
          v20 = 0LL;
        else
          v20 = 479LL - v30;
        v21 = 76;
        v22 = *((_QWORD *)WPP_GLOBAL_Control + 2);
LABEL_69:
        WPP_SF_sqd(
          v22,
          v21,
          &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
          &asc_18038C080[v20],
          &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
          InitResult,
          string);
        goto LABEL_70;
      }
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
      {
LABEL_62:
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v36);
        goto LABEL_70;
      }
      v29 = 5 * *Value;
      if ( v29 > 0x1E1 )
        v25 = 0LL;
      else
        v25 = 479LL - v29;
      v26 = 75;
    }
    else
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_62;
      v24 = 5 * *Value;
      if ( v24 > 0x1E1 )
        v25 = 0LL;
      else
        v25 = 479LL - v24;
      v26 = 74;
    }
    WPP_SF_sqd(
      v23[2],
      v26,
      &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
      &asc_18038C080[v25],
      &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
      InitResult);
    goto LABEL_62;
  }
  *(_DWORD *)a3 = 2;
  InitResult = -2147467259;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v12;
    v11 = 70;
    goto LABEL_24;
  }
LABEL_71:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v44);
  return (unsigned int)InitResult;
}
