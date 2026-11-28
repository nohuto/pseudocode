/*
 * XREFs of ?Invoke@CBatterySaverBackgroundApp@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18005B590
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?SetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x18005D6E8 (-SetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBackgroundApp::Invoke(
        SystemSettings::DataModel::CBatterySaverBackgroundApp *this,
        HWND a2)
{
  int *Value; // rsi
  PVOID *v4; // rcx
  unsigned int v5; // edx
  __int64 v6; // rax
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v7; // rcx
  int v8; // ebx
  unsigned int v9; // edx
  __int64 v10; // r14
  const char *v11; // r9
  USHORT v12; // dx
  int v13; // r8d
  unsigned int v14; // edx
  __int64 v15; // r14
  unsigned int v16; // edx
  __int64 v17; // r14
  unsigned int v18; // edx
  __int64 v19; // r14
  int v21; // [rsp+28h] [rbp-18h]
  DWORD v22; // [rsp+80h] [rbp+40h] BYREF
  HSTRING v23; // [rsp+90h] [rbp+50h] BYREF
  int TlsValue; // [rsp+98h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x184u,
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
        0x184u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v5],
        this);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  v23 = 0LL;
  v6 = *((_QWORD *)this + 8);
  if ( *(_DWORD *)(v6 + 16) == 1 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *, const char *))(**((_QWORD **)this + 26) + 176LL))(
           *((_QWORD *)this + 26),
           &v23,
           "                                                                                                             "
           "                                                                                                             "
           "                                                                                                             "
           "                                                                                                             "
           "                                            ");
    if ( v8 < 0 )
    {
      v4 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v9 = 5 * *Value;
        if ( v9 > 0x1E1 )
          v10 = 0LL;
        else
          v10 = 479LL - v9;
        v11 = &asc_180291010[v10];
        v12 = 389;
LABEL_41:
        v21 = v8;
        WPP_SF_sqd(
          (TRACEHANDLE)v4[2],
          v12,
          &WPP_95e865135f627e6752d259c054a63079_Traceguids,
          v11,
          this,
          v21,
          -2LL,
          Value);
        goto LABEL_42;
      }
      goto LABEL_42;
    }
    v13 = 0;
  }
  else
  {
    if ( *(_DWORD *)(v6 + 16) )
    {
      v8 = -2147467259;
      if ( v4 != &WPP_GLOBAL_Control && *((char *)v4 + 28) < 0 )
      {
        v18 = 5 * *Value;
        if ( v18 > 0x1E1 )
          v19 = 0LL;
        else
          v19 = 479LL - v18;
        v11 = &asc_180291010[v19];
        v12 = 391;
        goto LABEL_41;
      }
      goto LABEL_42;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *, const char *))(**((_QWORD **)this + 26) + 176LL))(
           *((_QWORD *)this + 26),
           &v23,
           "                                                                                                             "
           "                                                                                                             "
           "                                                                                                             "
           "                                                                                                             "
           "                                            ");
    if ( v8 < 0 )
    {
      v4 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v14 = 5 * *Value;
        if ( v14 > 0x1E1 )
          v15 = 0LL;
        else
          v15 = 479LL - v14;
        v11 = &asc_180291010[v15];
        v12 = 390;
        goto LABEL_41;
      }
      goto LABEL_42;
    }
    v13 = 1;
  }
  v8 = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetAppExemptState(v7, v23, v13);
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    v11 = &asc_180291010[v17];
    v12 = 392;
    goto LABEL_41;
  }
LABEL_42:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return (unsigned int)v8;
}
