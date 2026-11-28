/*
 * XREFs of ?_QuerySingleProfile@CFakeRegistryProfileHelper@DataModel@SystemSettings@@MEAAJPEBGPEAW4ProfileHelperQueryStatus@23@@Z @ 0x180099370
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
__int64 __fastcall SystemSettings::DataModel::CFakeRegistryProfileHelper::_QuerySingleProfile(
        SystemSettings::DataModel::CFakeRegistryProfileHelper *this,
        const unsigned __int16 *a2,
        enum SystemSettings::DataModel::ProfileHelperQueryStatus *a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  LSTATUS v9; // eax
  signed int v10; // edi
  PVOID *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rdx
  LSTATUS ValueW; // eax
  unsigned int v15; // edx
  __int64 v16; // rdx
  unsigned int v17; // edx
  __int64 v18; // rsi
  int LastError; // eax
  PVOID pvData; // [rsp+28h] [rbp-48h]
  int v22; // [rsp+40h] [rbp-30h] BYREF
  int TlsValue; // [rsp+48h] [rbp-28h] BYREF
  __int64 v24; // [rsp+50h] [rbp-20h]
  int *v25; // [rsp+58h] [rbp-18h]
  void **v26; // [rsp+60h] [rbp-10h] BYREF
  HKEY hkey; // [rsp+68h] [rbp-8h] BYREF
  DWORD v28; // [rsp+B0h] [rbp+40h] BYREF
  DWORD pcbData; // [rsp+B8h] [rbp+48h] BYREF

  v24 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v28 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v28 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v25 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Fu,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v8],
      (char)this,
      a2);
  }
  *(_DWORD *)a3 = 0;
  v26 = &Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::RegistryHandleTraits>::`vftable';
  hkey = 0LL;
  v9 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\SystemSettings\\ForgetNetworkFakeWifiProfiles",
         0,
         0x20019u,
         &hkey);
  v10 = v9;
  if ( v9 > 0 )
    v10 = (unsigned __int16)v9 | 0x80070000;
  if ( v10 >= 0 )
  {
    pcbData = 4;
    ValueW = RegGetValueW(hkey, (LPCWSTR)a2, L"CanForget", 0x10u, 0LL, &v22, &pcbData);
    v10 = ValueW;
    if ( ValueW > 0 )
      v10 = (unsigned __int16)ValueW | 0x80070000;
    if ( v10 >= 0 )
    {
      *(_DWORD *)a3 = 2 - (v22 != 0);
    }
    else
    {
      v11 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v15 = 5 * (*Value + 1);
        if ( v15 > 0x1E1 )
          v16 = 0LL;
        else
          v16 = 479LL - v15;
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          65,
          (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
          (unsigned int)&asc_1802FF710[v16],
          v10);
        v11 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( v10 != -2147024894 )
        goto LABEL_33;
      *(_DWORD *)a3 = 3;
      v10 = 0;
    }
    v11 = (PVOID *)WPP_GLOBAL_Control;
  }
  else
  {
    v11 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_39;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v12 = 5 * (*Value + 1);
      if ( v12 > 0x1E1 )
        v13 = 0LL;
      else
        v13 = 479LL - v12;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        64,
        (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        (unsigned int)&asc_1802FF710[v13],
        v10);
      v11 = (PVOID *)WPP_GLOBAL_Control;
    }
  }
LABEL_33:
  if ( v11 != &WPP_GLOBAL_Control && *((char *)v11 + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    LODWORD(pvData) = v10;
    WPP_SF_sqd(
      (TRACEHANDLE)v11[2],
      0x42u,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v18],
      this,
      pvData);
  }
LABEL_39:
  v26 = &Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::RegistryHandleTraits>::`vftable';
  if ( hkey )
  {
    if ( !Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::RegistryHandleTraits>::InternalClose((__int64)&v26) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    hkey = 0LL;
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v28);
  return (unsigned int)v10;
}
