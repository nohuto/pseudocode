/*
 * XREFs of ?ForgetProfile@CFakeRegistryProfileHelper@DataModel@SystemSettings@@UEAAJPEBG@Z @ 0x18008FA70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?InternalClose@?$HandleT@URegistryHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x180094410 (-InternalClose@-$HandleT@URegistryHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CFakeRegistryProfileHelper::ForgetProfile(
        SystemSettings::DataModel::CFakeRegistryProfileHelper *this,
        const unsigned __int16 *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  LSTATUS v7; // eax
  signed int v8; // edi
  PVOID *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdx
  char *v12; // r9
  int v13; // edx
  LSTATUS v14; // eax
  unsigned int v15; // edx
  __int64 v16; // rdx
  unsigned int v17; // edx
  __int64 v18; // rsi
  int LastError; // eax
  __int64 v21; // [rsp+28h] [rbp-28h]
  void **v22; // [rsp+40h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-8h] BYREF
  DWORD v24; // [rsp+90h] [rbp+40h] BYREF
  int TlsValue; // [rsp+98h] [rbp+48h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x34u,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v6],
      (char)this,
      a2);
  }
  v22 = &Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::RegistryHandleTraits>::`vftable';
  hKey = 0LL;
  v7 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\SystemSettings\\ForgetNetworkFakeWifiProfiles",
         0,
         0x20019u,
         &hKey);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 < 0 )
  {
    v9 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_37;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_31;
    v10 = 5 * (*Value + 1);
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v12 = &asc_1802FF710[v11];
    v13 = 53;
    goto LABEL_20;
  }
  v14 = RegDeleteKeyW(hKey, (LPCWSTR)a2);
  v8 = v14;
  if ( v14 > 0 )
    v8 = (unsigned __int16)v14 | 0x80070000;
  if ( v8 >= 0 )
    goto LABEL_30;
  v9 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_37;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v15 = 5 * (*Value + 1);
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    v12 = &asc_1802FF710[v16];
    v13 = 54;
LABEL_20:
    WPP_SF_sD((unsigned int)v9[2], v13, (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids, (_DWORD)v12, v8);
LABEL_30:
    v9 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_31:
  if ( v9 != &WPP_GLOBAL_Control && *((char *)v9 + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    LODWORD(v21) = v8;
    WPP_SF_sqd(
      (TRACEHANDLE)v9[2],
      0x37u,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v18],
      this,
      v21,
      -2LL,
      Value,
      v22);
  }
LABEL_37:
  v22 = &Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::RegistryHandleTraits>::`vftable';
  if ( hKey )
  {
    if ( !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::RegistryHandleTraits>::InternalClose(&v22) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    hKey = 0LL;
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)v8;
}
