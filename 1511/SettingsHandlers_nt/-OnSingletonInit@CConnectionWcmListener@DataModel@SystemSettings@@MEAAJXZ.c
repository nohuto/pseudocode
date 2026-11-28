/*
 * XREFs of ?OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800B26B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800B31C8 (-_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_.c)
 *     ?_UpdatePreferredConnection@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B3668 (-_UpdatePreferredConnection@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?CreateInstance@CWcmListener@@SAJPEAUIWcmListenerEvents@@PEAPEAUIWcmListener@@@Z @ 0x180234788 (-CreateInstance@CWcmListener@@SAJPEAUIWcmListenerEvents@@PEAPEAUIWcmListener@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CConnectionWcmListener::OnSingletonInit(
        SystemSettings::DataModel::CConnectionWcmListener *this)
{
  int *Value; // rsi
  unsigned int v3; // ecx
  struct IWcmListenerEvents *v4; // rcx
  _QWORD *v5; // r12
  int Instance; // ebx
  unsigned __int64 v7; // r12
  __int64 v8; // rdi
  unsigned int v9; // edx
  __int64 v10; // r15
  _BYTE v12[640]; // [rsp+40h] [rbp-C0h] BYREF
  DWORD v13; // [rsp+2D0h] [rbp+1D0h] BYREF
  LPVOID pv; // [rsp+2D8h] [rbp+1D8h] BYREF
  int TlsValue; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int64 v16; // [rsp+2E8h] [rbp+1E8h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
        &asc_180302260[479LL - v3],
        this);
  }
  if ( this )
    v4 = (SystemSettings::DataModel::CConnectionWcmListener *)((char *)this + 168);
  else
    v4 = 0LL;
  v5 = (_QWORD *)((char *)this + 184);
  Instance = CWcmListener::CreateInstance(v4, (struct IWcmListener **)this + 23);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v5 + 24LL))(*v5, 5LL);
    if ( Instance >= 0 )
    {
      pv = 0LL;
      Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *, LPVOID *))(*(_QWORD *)*v5 + 72LL))(
                   *v5,
                   &v16,
                   &pv);
      if ( Instance >= 0 )
      {
        v7 = 0LL;
        if ( v16 )
        {
          v8 = 0LL;
          do
          {
            SystemSettings::DataModel::CConnectionWcmListener::_UpdateMap(
              this,
              (const struct _GUID *)((char *)pv + v8),
              (struct WCM_INTERFACE_PROPERTIES *)v12);
            ++v7;
            v8 += 584LL;
          }
          while ( v7 < v16 );
        }
        SystemSettings::DataModel::CConnectionWcmListener::_UpdatePreferredConnection(this);
      }
      CoTaskMemFree(pv);
      pv = 0LL;
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
      &asc_180302260[v10],
      this,
      Instance,
      Value,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)Instance;
}
