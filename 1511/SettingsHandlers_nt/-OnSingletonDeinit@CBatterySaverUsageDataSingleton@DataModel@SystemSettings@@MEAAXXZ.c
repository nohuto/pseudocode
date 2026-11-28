/*
 * XREFs of ?OnSingletonDeinit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x18005BDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180061B58 (-clear@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@D.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this)
{
  int *Value; // rsi
  const char *v3; // rdx
  unsigned int v4; // ecx
  __int64 *v5; // rbx
  void *v6; // rcx
  __int64 v7; // r14
  __int64 v8; // r14
  __int64 *v9; // rax
  __int64 *i; // rax
  __int64 *v11; // rbx
  void *v12; // rcx
  void *v13; // rcx
  __int64 *v14; // rax
  __int64 *j; // rax
  __int64 *v16; // rbx
  void *v17; // rcx
  __int64 v18; // r14
  __int64 *v19; // rax
  __int64 *k; // rax
  unsigned int v21; // edx
  DWORD v22; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+88h] [rbp+10h] BYREF
  int *v24; // [rsp+90h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v24 = Value;
  if ( Value )
    ++*Value;
  v3 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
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
        0xFu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v4],
        this);
  }
  v5 = (__int64 *)**((_QWORD **)this + 22);
  while ( v5 != *((__int64 **)this + 22) )
  {
    v6 = (void *)v5[4];
    if ( v6 )
      operator delete[](v6);
    v7 = v5[5];
    if ( v7 )
      (*(void (__fastcall **)(__int64, const char *))(*(_QWORD *)v7 + 16LL))(v5[5], v3);
    v8 = v5[6];
    if ( v8 )
      (*(void (__fastcall **)(__int64, const char *))(*(_QWORD *)v8 + 16LL))(v5[6], v3);
    if ( !*((_BYTE *)v5 + 25) )
    {
      v9 = (__int64 *)v5[2];
      if ( *((_BYTE *)v9 + 25) )
      {
        for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        do
        {
          v5 = v9;
          v9 = (__int64 *)*v9;
        }
        while ( !*((_BYTE *)v9 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::clear((char *)this + 176);
  v11 = (__int64 *)**((_QWORD **)this + 26);
  while ( v11 != *((__int64 **)this + 26) )
  {
    v12 = (void *)v11[4];
    if ( v12 )
      operator delete[](v12);
    v13 = (void *)v11[5];
    if ( v13 )
      operator delete[](v13);
    if ( !*((_BYTE *)v11 + 25) )
    {
      v14 = (__int64 *)v11[2];
      if ( *((_BYTE *)v14 + 25) )
      {
        for ( j = (__int64 *)v11[1]; !*((_BYTE *)j + 25) && v11 == (__int64 *)j[2]; j = (__int64 *)j[1] )
          v11 = j;
        v11 = j;
      }
      else
      {
        do
        {
          v11 = v14;
          v14 = (__int64 *)*v14;
        }
        while ( !*((_BYTE *)v14 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::clear((char *)this + 208);
  v16 = (__int64 *)**((_QWORD **)this + 24);
  while ( v16 != *((__int64 **)this + 24) )
  {
    v17 = (void *)v16[4];
    if ( v17 )
      operator delete[](v17);
    v18 = v16[5];
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v16[5]);
    if ( !*((_BYTE *)v16 + 25) )
    {
      v19 = (__int64 *)v16[2];
      if ( *((_BYTE *)v19 + 25) )
      {
        for ( k = (__int64 *)v16[1]; !*((_BYTE *)k + 25) && v16 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v16 = k;
        v16 = k;
      }
      else
      {
        do
        {
          v16 = v19;
          v19 = (__int64 *)*v19;
        }
        while ( !*((_BYTE *)v19 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::clear((char *)this + 192);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v21 = 5 * *Value;
    if ( v21 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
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
        0x10u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v21],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
}
