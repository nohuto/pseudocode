/*
 * XREFs of ?UpdateRemoteStartSettingFromRegistry@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180077760
 * Callers:
 *     ?OnSingletonInit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1800750F0 (-OnSingletonInit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CInternetSharingSingleton::UpdateRemoteStartSettingFromRegistry(
        SystemSettings::DataModel::CInternetSharingSingleton *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  LSTATUS v4; // eax
  LSTATUS v5; // eax
  bool v6; // sf
  unsigned int v7; // edx
  __int64 v8; // rdx
  PVOID *v9; // rcx
  bool v10; // sf
  unsigned int v11; // edx
  __int64 v12; // rdx
  unsigned int v13; // edx
  __int64 v14; // rdi
  LPDWORD lpcbData; // [rsp+28h] [rbp-28h]
  HKEY hKey; // [rsp+30h] [rbp-20h] BYREF
  int TlsValue; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]
  int *v20; // [rsp+48h] [rbp-8h]
  int Data; // [rsp+98h] [rbp+48h] BYREF
  DWORD v22; // [rsp+A0h] [rbp+50h] BYREF
  DWORD cbData; // [rsp+A8h] [rbp+58h] BYREF

  v19 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x59u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x59u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        &asc_1802FB8C0[479LL - v3],
        this);
  }
  hKey = 0LL;
  v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\WcmSvc\\Tethering", 0, 1u, &hKey);
  if ( !v4 )
  {
    Data = 0;
    cbData = 4;
    v5 = RegQueryValueExW(hKey, L"RemoteStartupDisabled", 0LL, 0LL, (LPBYTE)&Data, &cbData);
    if ( v5 )
    {
      v6 = v5 < 0;
      if ( v5 > 0 )
        v6 = 1;
      if ( v6 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v7 = 5 * (*Value + 1);
        if ( v7 > 0x1E1 )
          v8 = 0LL;
        else
          v8 = 479LL - v7;
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          90,
          (unsigned int)&WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
          (unsigned int)&asc_1802FB8C0[v8],
          v5);
      }
    }
    else
    {
      *((_BYTE *)this + 253) = Data == 0;
    }
    RegCloseKey(hKey);
    goto LABEL_23;
  }
  v10 = v4 < 0;
  if ( v4 > 0 )
    v10 = 1;
  if ( !v10 )
  {
    v9 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_34;
  }
  v9 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_40;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v11 = 5 * (*Value + 1);
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      91,
      (unsigned int)&WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      (unsigned int)&asc_1802FB8C0[v12],
      v4);
LABEL_23:
    v9 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_34:
  if ( v9 != &WPP_GLOBAL_Control && *((char *)v9 + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    LODWORD(lpcbData) = 0;
    WPP_SF_sqd(
      (TRACEHANDLE)v9[2],
      0x5Cu,
      &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      &asc_1802FB8C0[v14],
      this,
      lpcbData);
  }
LABEL_40:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return 0LL;
}
