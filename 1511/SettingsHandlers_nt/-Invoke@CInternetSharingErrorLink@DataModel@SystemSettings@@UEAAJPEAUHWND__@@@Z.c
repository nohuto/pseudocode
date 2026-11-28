/*
 * XREFs of ?Invoke@CInternetSharingErrorLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180074930
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA?AW4ErrorType@123@XZ @ 0x1800721B8 (-ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA-AW4ErrorType@123@XZ.c)
 *     ?GetMbaeForInterfaceGuid@CInternetSharingSingleton@DataModel@SystemSettings@@SAJU_GUID@@PEAPEAUIMbaeInternal@@@Z @ 0x180072484 (-GetMbaeForInterfaceGuid@CInternetSharingSingleton@DataModel@SystemSettings@@SAJU_GUID@@PEAPEAUI.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CInternetSharingErrorLink::Invoke(
        SystemSettings::DataModel::CInternetSharingErrorLink *this,
        HWND a2)
{
  int *Value; // rsi
  unsigned int v4; // ecx
  int MbaeForInterfaceGuid; // ebx
  int v6; // eax
  unsigned int v7; // edx
  __int64 v8; // r14
  int v10; // [rsp+28h] [rbp-38h]
  int TlsValue; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  int *v13; // [rsp+40h] [rbp-20h]
  GUID rguid; // [rsp+50h] [rbp-10h] BYREF
  DWORD v15; // [rsp+A0h] [rbp+40h] BYREF
  struct IMbaeInternal *v16; // [rsp+A8h] [rbp+48h] BYREF

  v12 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v13 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB6u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 32);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB6u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        &asc_1802FB8C0[479LL - v4],
        (char *)this - 32);
  }
  v16 = 0LL;
  rguid = *(GUID *)&xmmword_1803A14BC;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  MbaeForInterfaceGuid = SystemSettings::DataModel::CInternetSharingSingleton::GetMbaeForInterfaceGuid(&rguid, &v16);
  if ( MbaeForInterfaceGuid >= 0 )
  {
    if ( (unsigned int)SystemSettings::DataModel::CInternetSharingSingleton::ErrorState((__int64)&SystemSettings::DataModel::g_InternetSharingSingleton) == 6 )
    {
      v6 = (*(__int64 (__fastcall **)(struct IMbaeInternal *))(*(_QWORD *)v16 + 40LL))(v16);
LABEL_15:
      MbaeForInterfaceGuid = v6;
      goto LABEL_16;
    }
    if ( (unsigned int)SystemSettings::DataModel::CInternetSharingSingleton::ErrorState((__int64)&SystemSettings::DataModel::g_InternetSharingSingleton) == 5 )
    {
      v6 = (*(__int64 (__fastcall **)(struct IMbaeInternal *, _QWORD))(*(_QWORD *)v16 + 88LL))(v16, 0LL);
      goto LABEL_15;
    }
  }
LABEL_16:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v10 = MbaeForInterfaceGuid;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xB7u,
      &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      &asc_1802FB8C0[v8],
      (char *)this - 32,
      v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)MbaeForInterfaceGuid;
}
