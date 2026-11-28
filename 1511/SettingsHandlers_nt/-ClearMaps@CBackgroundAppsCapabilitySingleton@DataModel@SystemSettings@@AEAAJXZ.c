/*
 * XREFs of ?ClearMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180046880
 * Callers:
 *     ?CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180046F0C (-CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?OnSingletonDeinit@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1800493B0 (-OnSingletonDeinit@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180061B58 (-clear@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@D.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::ClearMaps(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this)
{
  int *Value; // rsi
  PVOID *v3; // rcx
  unsigned int v4; // edx
  __int64 *v5; // rbx
  void *v6; // rcx
  __int64 v7; // r14
  __int64 *v8; // rax
  __int64 *i; // rax
  unsigned int v10; // edx
  __int64 v11; // r15
  int v13; // [rsp+28h] [rbp-50h]
  DWORD v14; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+88h] [rbp+10h] BYREF
  int *v16; // [rsp+90h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
        &asc_1802F8180[479LL - v4],
        this);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_QWORD *)this + 24) )
  {
    v5 = (__int64 *)**((_QWORD **)this + 23);
    while ( v5 != *((__int64 **)this + 23) )
    {
      v6 = (void *)v5[4];
      if ( v6 )
        operator delete[](v6);
      v7 = v5[5];
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v5[5]);
      if ( !*((_BYTE *)v5 + 25) )
      {
        v8 = (__int64 *)v5[2];
        if ( *((_BYTE *)v8 + 25) )
        {
          for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v5 = i;
          v5 = i;
        }
        else
        {
          do
          {
            v5 = v8;
            v8 = (__int64 *)*v8;
          }
          while ( !*((_BYTE *)v8 + 25) );
        }
      }
    }
    std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::clear((char *)this + 184);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = 0;
    WPP_SF_sqd(
      (TRACEHANDLE)v3[2],
      0xFu,
      &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
      &asc_1802F8180[v11],
      this,
      v13,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return 0LL;
}
