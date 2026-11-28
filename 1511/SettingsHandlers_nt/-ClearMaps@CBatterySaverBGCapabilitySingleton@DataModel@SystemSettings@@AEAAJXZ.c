/*
 * XREFs of ?ClearMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18004FEE0
 * Callers:
 *     ?CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800521D0 (-CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?OnSingletonDeinit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x18005BDB0 (-OnSingletonDeinit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180061B58 (-clear@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@D.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::ClearMaps(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  int *Value; // rsi
  PVOID *v3; // rcx
  unsigned int v4; // edx
  __int64 *v5; // rbx
  void *v6; // rcx
  __int64 v7; // r14
  __int64 *v8; // rax
  __int64 *i; // rax
  __int64 *v10; // rbx
  void *v11; // rcx
  __int64 v12; // r14
  __int64 *v13; // rax
  __int64 *j; // rax
  unsigned int v15; // edx
  __int64 v16; // r12
  int v18; // [rsp+28h] [rbp-50h]
  DWORD v19; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+88h] [rbp+10h] BYREF
  int *v21; // [rsp+90h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21 = Value;
  if ( Value )
    ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x86u,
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
        0x86u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v4],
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
  if ( *((_QWORD *)this + 22) )
  {
    v10 = (__int64 *)**((_QWORD **)this + 21);
    while ( v10 != *((__int64 **)this + 21) )
    {
      v11 = (void *)v10[4];
      if ( v11 )
        operator delete[](v11);
      v12 = v10[5];
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v10[5]);
      if ( !*((_BYTE *)v10 + 25) )
      {
        v13 = (__int64 *)v10[2];
        if ( *((_BYTE *)v13 + 25) )
        {
          for ( j = (__int64 *)v10[1]; !*((_BYTE *)j + 25) && v10 == (__int64 *)j[2]; j = (__int64 *)j[1] )
            v10 = j;
          v10 = j;
        }
        else
        {
          do
          {
            v10 = v13;
            v13 = (__int64 *)*v13;
          }
          while ( !*((_BYTE *)v13 + 25) );
        }
      }
    }
    std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::clear((char *)this + 168);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    v18 = 0;
    WPP_SF_sqd(
      (TRACEHANDLE)v3[2],
      0x87u,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v16],
      this,
      v18,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return 0LL;
}
