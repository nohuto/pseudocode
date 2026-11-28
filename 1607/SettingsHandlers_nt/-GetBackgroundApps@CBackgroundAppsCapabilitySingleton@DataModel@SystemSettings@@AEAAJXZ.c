/*
 * XREFs of ?GetBackgroundApps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800849EC
 * Callers:
 *     ?OnSingletonInit@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180085930 (-OnSingletonInit@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800787B4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180084FD4 (-GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPE.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetBackgroundApps(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this)
{
  int *Value; // rsi
  unsigned int v3; // ecx
  HRESULT CurrentUserSidString; // ebx
  __int64 v5; // rax
  __int64 v6; // rdi
  USHORT v7; // dx
  TRACEHANDLE v8; // rcx
  LPVOID v9; // rbx
  _QWORD *v10; // rcx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  HRESULT v16; // [rsp+28h] [rbp-38h]
  int TlsValue; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h]
  int *v19; // [rsp+40h] [rbp-20h]
  LPWSTR StringSid; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h]
  __int64 v22; // [rsp+58h] [rbp-8h]
  DWORD v23; // [rsp+98h] [rbp+38h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+48h] BYREF

  v18 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v23 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        &asc_18038C080[479LL - v3],
        this);
  }
  StringSid = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  ppv = 0LL;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  CurrentUserSidString = CoCreateInstance(
                           &CLSID_ShellServiceHost,
                           0LL,
                           4u,
                           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                           &ppv);
  if ( CurrentUserSidString >= 0 )
  {
    v9 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    CurrentUserSidString = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
                             v9,
                             &SID_BackgroundAccessManagerService,
                             &GUID_e8809584_e1b9_41ae_a9cf_39e21b518a89,
                             &v24);
    if ( CurrentUserSidString >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
      v21 = -1LL;
      v22 = -1LL;
      CurrentUserSidString = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetCurrentUserSidString(
                               this,
                               &StringSid);
      if ( CurrentUserSidString >= 0 )
      {
        CurrentUserSidString = (*(__int64 (__fastcall **)(__int64, LPWSTR, char *, char *))(*(_QWORD *)v24 + 104LL))(
                                 v24,
                                 StringSid,
                                 (char *)this + 200,
                                 (char *)this + 208);
        if ( CurrentUserSidString >= 0 )
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
            goto LABEL_46;
          v14 = 5 * *Value;
          if ( v14 > 0x1E1 )
            v6 = 0LL;
          else
            v6 = 479LL - v14;
          v7 = 21;
        }
        else
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
            goto LABEL_46;
          v13 = 5 * *Value;
          if ( v13 > 0x1E1 )
            v6 = 0LL;
          else
            v6 = 479LL - v13;
          v7 = 20;
        }
      }
      else
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_46;
        v12 = 5 * *Value;
        if ( v12 > 0x1E1 )
          v6 = 0LL;
        else
          v6 = 479LL - v12;
        v7 = 19;
      }
    }
    else
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_46;
      v11 = 5 * *Value;
      if ( v11 > 0x1E1 )
        v6 = 0LL;
      else
        v6 = 479LL - v11;
      v7 = 18;
    }
    v8 = v10[2];
LABEL_45:
    v16 = CurrentUserSidString;
    WPP_SF_sqd(v8, v7, &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids, &asc_18038C080[v6], this, v16);
    goto LABEL_46;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = (unsigned int)(5 * *Value);
    if ( (unsigned int)v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479 - v5;
    v7 = 17;
    v8 = *((_QWORD *)WPP_GLOBAL_Control + 2);
    goto LABEL_45;
  }
LABEL_46:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  return (unsigned int)CurrentUserSidString;
}
