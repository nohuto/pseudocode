/*
 * XREFs of ?GetPackageDisplayNameFromStateRepositry@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackage@StateRepository@Internal@Windows@@PEAPEAG@Z @ 0x1800564C0
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18004EF08 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_E.c)
 *     ?InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackageInfo@23@@Z @ 0x18005B094 (-InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackageInfo@2.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000D6B4 (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _alloca_probe @ 0x180013EA0 (_alloca_probe.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetPackageDisplayNameFromStateRepositry(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        struct Windows::Internal::StateRepository::IPackage *a2,
        unsigned __int16 **a3)
{
  int *Value; // rsi
  unsigned int v7; // ecx
  HRESULT v8; // r14d
  _QWORD *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdi
  const char *v12; // r9
  USHORT v13; // dx
  unsigned int v14; // edx
  __int64 v15; // rdi
  const WCHAR *StringRawBuffer; // rax
  unsigned int v17; // edx
  __int64 v18; // r15
  unsigned __int16 *v19; // rax
  unsigned int v20; // edx
  HRESULT v22; // [rsp+28h] [rbp-D8h]
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v24; // [rsp+38h] [rbp-C8h] BYREF
  int TlsValue; // [rsp+40h] [rbp-C0h] BYREF
  int *v26; // [rsp+48h] [rbp-B8h]
  __int64 v27; // [rsp+50h] [rbp-B0h]
  wchar_t pszOutBuf[4096]; // [rsp+60h] [rbp-A0h] BYREF

  v27 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v26 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Fu,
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
        0x5Fu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v7],
        this);
  }
  string = 0LL;
  if ( a2 )
  {
    WindowsDeleteString(string);
    string = 0LL;
    v8 = (*(__int64 (__fastcall **)(struct Windows::Internal::StateRepository::IPackage *, HSTRING *))(*(_QWORD *)a2 + 520LL))(
           a2,
           &string);
    if ( v8 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v8 = SHLoadIndirectString(StringRawBuffer, (PWSTR)pszOutBuf, 0x1000u, 0LL);
      if ( v8 >= 0 )
      {
        v18 = -1LL;
        do
          ++v18;
        while ( pszOutBuf[v18] );
        v19 = (unsigned __int16 *)operator new[](saturated_mul((unsigned int)(v18 + 1), 2uLL));
        *a3 = v19;
        if ( wcsncpy_s(v19, (unsigned int)(v18 + 1), pszOutBuf, (unsigned int)v18) )
        {
          operator delete[](a3);
          v8 = -2147467259;
        }
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_43;
        v20 = 5 * *Value;
        if ( v20 > 0x1E1 )
          v15 = 0LL;
        else
          v15 = 479LL - v20;
        v13 = 99;
      }
      else
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_43;
        v17 = 5 * *Value;
        if ( v17 > 0x1E1 )
          v15 = 0LL;
        else
          v15 = 479LL - v17;
        v13 = 98;
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_43;
      v14 = 5 * *Value;
      if ( v14 > 0x1E1 )
        v15 = 0LL;
      else
        v15 = 479LL - v14;
      v13 = 97;
    }
    v12 = &asc_180291010[v15];
LABEL_42:
    v22 = v8;
    WPP_SF_sqd(v9[2], v13, &WPP_95e865135f627e6752d259c054a63079_Traceguids, v12, this, v22);
    goto LABEL_43;
  }
  v8 = -2147467259;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v12 = &asc_180291010[v11];
    v13 = 96;
    goto LABEL_42;
  }
LABEL_43:
  WindowsDeleteString(string);
  string = 0LL;
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)v8;
}
