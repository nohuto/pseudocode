/*
 * XREFs of ?SetValue@CBatterySaverSettingsEnergySaverEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18005E940
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??$AllowWNSNotifications@AEA_N@BatterySaverSettingsDesktopTelemetryClass@@SAXAEA_N@Z @ 0x18004B7AC (--$AllowWNSNotifications@AEA_N@BatterySaverSettingsDesktopTelemetryClass@@SAXAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CBatterySaverSettingsEnergySaverEnabled::SetValue(
        SystemSettings::DataModel::CBatterySaverSettingsEnergySaverEnabled *this,
        unsigned __int8 a2)
{
  int *Value; // r14
  unsigned int v4; // ecx
  HRESULT v5; // ebx
  _QWORD *v6; // r10
  __int64 v7; // rax
  __int64 v8; // r15
  USHORT v9; // dx
  LPVOID v10; // rdi
  unsigned int v11; // edx
  TRACEHANDLE v12; // rcx
  unsigned int v13; // ecx
  HRESULT v15; // [rsp+28h] [rbp-28h]
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  int TlsValue; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h]
  int *v19; // [rsp+48h] [rbp-8h]
  unsigned __int8 v20; // [rsp+98h] [rbp+48h] BYREF
  DWORD v21; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+58h] BYREF

  v20 = a2;
  v18 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1B4u,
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
        0x1B4u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v4],
        this);
  }
  ppv = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(
         &CLSID_CWindowsPushNotificationPlatform,
         0LL,
         4u,
         &GUID_9fa045cb_b9b3_47ba_842f_e2ab458f2b0c,
         &ppv);
  if ( v5 >= 0 )
  {
    v10 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, &v22);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 176LL))(v22, v20);
      BatterySaverSettingsDesktopTelemetryClass::AllowWNSNotifications<bool &>((__int64)&v20);
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v13 = 5 * *Value;
        if ( v13 > 0x1E1 )
          v8 = 0LL;
        else
          v8 = 479LL - v13;
        v9 = 439;
        goto LABEL_30;
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
    {
      v11 = 5 * *Value;
      if ( v11 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479LL - v11;
      v9 = 438;
      v12 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      goto LABEL_31;
    }
  }
  else
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x80) != 0 )
    {
      v7 = (unsigned int)(5 * *Value);
      if ( (unsigned int)v7 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479 - v7;
      v9 = 437;
LABEL_30:
      v12 = v6[2];
LABEL_31:
      v15 = v5;
      WPP_SF_sqd(v12, v9, &WPP_95e865135f627e6752d259c054a63079_Traceguids, &asc_180291010[v8], this, v15);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return (unsigned int)v5;
}
