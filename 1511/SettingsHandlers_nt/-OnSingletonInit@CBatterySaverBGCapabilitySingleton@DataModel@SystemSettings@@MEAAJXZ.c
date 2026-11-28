/*
 * XREFs of ?OnSingletonInit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18005C100
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800521D0 (-CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetBackgroundApss@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800546A4 (-GetBackgroundApss@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetSateRepositoryPackageStatics@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180058390 (-GetSateRepositoryPackageStatics@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::OnSingletonInit(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  int SateRepositoryPackageStatics; // esi
  __int64 v5; // rax
  __int64 v6; // rdi
  USHORT v7; // dx
  TRACEHANDLE v8; // rcx
  _QWORD *v9; // rcx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  int v14; // [rsp+28h] [rbp-40h]
  DWORD v15; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v17; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x81u,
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
        0x81u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v3],
        this);
  }
  if ( CoInitializeEx(0LL, 2u) == -2147417850 )
    *((_BYTE *)this + 216) = 0;
  SateRepositoryPackageStatics = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetSateRepositoryPackageStatics(this);
  if ( SateRepositoryPackageStatics >= 0 )
  {
    SateRepositoryPackageStatics = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBackgroundApss(this);
    if ( SateRepositoryPackageStatics >= 0 )
    {
      if ( *((_QWORD *)this + 24)
        || (SateRepositoryPackageStatics = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::CreatePackageMaps(this),
            SateRepositoryPackageStatics >= 0) )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_42;
        v12 = 5 * *Value;
        if ( v12 > 0x1E1 )
          v6 = 0LL;
        else
          v6 = 479LL - v12;
        v7 = 133;
      }
      else
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_42;
        v11 = 5 * *Value;
        if ( v11 > 0x1E1 )
          v6 = 0LL;
        else
          v6 = 479LL - v11;
        v7 = 132;
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_42;
      v10 = 5 * *Value;
      if ( v10 > 0x1E1 )
        v6 = 0LL;
      else
        v6 = 479LL - v10;
      v7 = 131;
    }
    v8 = v9[2];
LABEL_41:
    v14 = SateRepositoryPackageStatics;
    WPP_SF_sqd(v8, v7, &WPP_95e865135f627e6752d259c054a63079_Traceguids, &asc_180291010[v6], this, v14, -2LL);
    goto LABEL_42;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = (unsigned int)(5 * *Value);
    if ( (unsigned int)v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479 - v5;
    v7 = 130;
    v8 = *((_QWORD *)WPP_GLOBAL_Control + 2);
    goto LABEL_41;
  }
LABEL_42:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)SateRepositoryPackageStatics;
}
