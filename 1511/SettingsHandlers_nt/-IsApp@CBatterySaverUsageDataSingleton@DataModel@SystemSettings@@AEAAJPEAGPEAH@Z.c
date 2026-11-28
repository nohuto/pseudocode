/*
 * XREFs of ?IsApp@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAH@Z @ 0x18005B974
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18004EF08 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_E.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::IsApp(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        const WCHAR *a2,
        int *a3)
{
  int *Value; // r14
  unsigned int v7; // ecx
  HRESULT v8; // ebx
  _QWORD *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rsi
  const char *v12; // r9
  USHORT v13; // dx
  unsigned int v14; // edx
  __int64 v15; // rsi
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  void *v20; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v21[8]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h]
  int *v23; // [rsp+48h] [rbp-8h]
  DWORD v24; // [rsp+98h] [rbp+48h] BYREF
  LPVOID ppv; // [rsp+A0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+58h] BYREF

  v22 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v23 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x48u,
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
        0x48u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v7],
        this);
  }
  ppv = 0LL;
  *a3 = 0;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v8 = CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           3u,
           &GUID_c1b70261_a4cf_4e49_970e_ef941977e448,
           &ppv);
    if ( v8 < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_47;
      v14 = 5 * *Value;
      if ( v14 > 0x1E1 )
        v15 = 0LL;
      else
        v15 = 479LL - v14;
      v13 = 74;
      goto LABEL_45;
    }
    v8 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, void **, _BYTE *))(*(_QWORD *)ppv + 72LL))(
           ppv,
           a2,
           &v20,
           v21);
    if ( v8 >= 0 )
      goto LABEL_39;
    v8 = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v20);
    if ( v8 < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_47;
      v16 = 5 * *Value;
      if ( v16 > 0x1E1 )
        v15 = 0LL;
      else
        v15 = 479LL - v16;
      v13 = 75;
      goto LABEL_45;
    }
    v8 = (*(__int64 (__fastcall **)(LPVOID, void *, _BYTE *))(*(_QWORD *)ppv + 120LL))(ppv, v20, v21);
    if ( v8 >= 0 )
    {
LABEL_39:
      *a3 = 1;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_47;
      v18 = 5 * *Value;
      if ( v18 > 0x1E1 )
        v15 = 0LL;
      else
        v15 = 479LL - v18;
      v13 = 77;
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_47;
      v17 = 5 * *Value;
      if ( v17 > 0x1E1 )
        v15 = 0LL;
      else
        v15 = 479LL - v17;
      v13 = 76;
    }
LABEL_45:
    v12 = &asc_180291010[v15];
LABEL_46:
    WPP_SF_sqd(v9[2], v13, &WPP_95e865135f627e6752d259c054a63079_Traceguids, v12, this, v8);
    goto LABEL_47;
  }
  v8 = -2147024809;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v12 = &asc_180291010[v11];
    v13 = 73;
    goto LABEL_46;
  }
LABEL_47:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)v8;
}
