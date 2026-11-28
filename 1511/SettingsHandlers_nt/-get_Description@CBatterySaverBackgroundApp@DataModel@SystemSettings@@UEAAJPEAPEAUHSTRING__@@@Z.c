/*
 * XREFs of ?get_Description@CBatterySaverBackgroundApp@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180062430
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180040A50 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetPackageDisplayNameFromStateRepositry@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUIPackage@StateRepository@Internal@Windows@@PEAPEAG@Z @ 0x1800561BC (-GetPackageDisplayNameFromStateRepositry@CBatterySaverBGCapabilitySingleton@DataModel@SystemSett.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBackgroundApp::get_Description(
        SystemSettings::DataModel::CBatterySaverBackgroundApp *this,
        HSTRING *a2)
{
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v4; // rcx
  int *Value; // rbx
  unsigned int v6; // ecx
  int PackageDisplayNameFromStateRepositry; // esi
  HSTRING *v8; // r8
  unsigned int v9; // edx
  __int64 v10; // rdi
  USHORT v11; // dx
  TRACEHANDLE v12; // rcx
  unsigned int v13; // ecx
  int v15; // [rsp+28h] [rbp-40h]
  DWORD v16; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  SystemSettings::DataModel *v18; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x178u,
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
        0x178u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v6],
        this);
  }
  v18 = 0LL;
  PackageDisplayNameFromStateRepositry = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetPackageDisplayNameFromStateRepositry(
                                           v4,
                                           *((struct Windows::Internal::StateRepository::IPackage **)this + 26),
                                           (unsigned __int16 **)&v18);
  if ( PackageDisplayNameFromStateRepositry >= 0 )
  {
    PackageDisplayNameFromStateRepositry = SystemSettings::DataModel::WindowsCreateString(
                                             v18,
                                             (unsigned __int16 *)a2,
                                             v8);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v13 = 5 * *Value;
      if ( v13 > 0x1E1 )
        v10 = 0LL;
      else
        v10 = 479LL - v13;
      v11 = 378;
      v12 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      goto LABEL_23;
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v11 = 377;
    v12 = *((_QWORD *)WPP_GLOBAL_Control + 2);
LABEL_23:
    v15 = PackageDisplayNameFromStateRepositry;
    WPP_SF_sqd(v12, v11, &WPP_95e865135f627e6752d259c054a63079_Traceguids, &asc_180291010[v10], this, v15, -2LL, Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)PackageDisplayNameFromStateRepositry;
}
