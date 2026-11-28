/*
 * XREFs of ?get_IsApplicable@CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800634E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x1800530C4 (-GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUH.c)
 *     ?PackageInExceptionList@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAA_NPEBG@Z @ 0x18005C588 (-PackageInExceptionList@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAA_NPEBG@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl::get_IsApplicable(
        SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v4; // rcx
  int *Value; // rbx
  unsigned __int8 v6; // bp
  unsigned int v7; // ecx
  int AppBackgroundCapable; // edi
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rsi
  int v14; // [rsp+28h] [rbp-50h]
  int v15; // [rsp+80h] [rbp+8h] BYREF
  DWORD v16; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v18; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18 = Value;
  v6 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1CCu,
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
        0x1CCu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v7],
        this);
  }
  AppBackgroundCapable = 0;
  v15 = 0;
  *a2 = 0;
  if ( *((_BYTE *)this + 224) )
    goto LABEL_14;
  AppBackgroundCapable = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBackgroundCapable(
                           v4,
                           *((HSTRING *)this + 27),
                           &v15);
  if ( AppBackgroundCapable < 0 )
    goto LABEL_21;
  if ( !v15
    || (StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL),
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::PackageInExceptionList(v10, StringRawBuffer)) )
  {
LABEL_14:
    v6 = 0;
  }
  *a2 = v6;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = AppBackgroundCapable;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1CDu,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v12],
      this,
      v14,
      -2LL);
  }
LABEL_21:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)AppBackgroundCapable;
}
