/*
 * XREFs of ?GetPackageFromStateRepository@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAV?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180056A18
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18004EF08 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_E.c)
 *     ?InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackageInfo@23@@Z @ 0x18005B094 (-InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackageInfo@2.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800091E0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetPackageFromStateRepository(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3)
{
  int *Value; // rdi
  PVOID *v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // r14
  unsigned int v10; // ebx
  unsigned int v11; // edx
  __int64 v12; // rsi
  const char *v13; // r9
  USHORT v14; // dx
  TRACEHANDLE v15; // rcx
  unsigned int v16; // ecx
  __int64 v17; // rsi
  __int64 v19; // [rsp+30h] [rbp-78h] BYREF
  int TlsValue; // [rsp+38h] [rbp-70h] BYREF
  __int64 v21; // [rsp+40h] [rbp-68h]
  int *v22; // [rsp+48h] [rbp-60h]
  _QWORD v23[4]; // [rsp+50h] [rbp-58h] BYREF

  v21 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v19) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v19) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v22 = Value;
  if ( Value )
    ++*Value;
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Au,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Au,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v8],
        a1);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  v9 = *(_QWORD *)(a1 + 280);
  if ( v9 )
  {
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v23, a2);
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 168LL))(v9, v23[0], a3);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v16 = 5 * *Value;
      if ( v16 > 0x1E1 )
        v17 = 0LL;
      else
        v17 = 479LL - v16;
      v13 = &asc_180291010[v17];
      v14 = 92;
      v15 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      goto LABEL_24;
    }
  }
  else
  {
    v10 = -2147467259;
    if ( v7 != &WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
    {
      v11 = 5 * *Value;
      if ( v11 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v11;
      v13 = &asc_180291010[v12];
      v14 = 91;
      v15 = (TRACEHANDLE)v7[2];
LABEL_24:
      WPP_SF_sqd(v15, v14, &WPP_95e865135f627e6752d259c054a63079_Traceguids, v13, a1, v10, v19);
    }
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v19);
  return v10;
}
