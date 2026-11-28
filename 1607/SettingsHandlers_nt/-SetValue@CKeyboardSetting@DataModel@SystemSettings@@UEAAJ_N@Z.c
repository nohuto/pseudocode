/*
 * XREFs of ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800F2010
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ @ 0x1800F1EEC (-Instance@KeyboardSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?SettingChanged_@KeyboardSettingsTelemetry@@QEBAXPEBG_N@Z @ 0x1800F222C (-SettingChanged_@KeyboardSettingsTelemetry@@QEBAXPEBG_N@Z.c)
 *     ?_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z @ 0x1800F22EC (-_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSetting::SetValue(
        SystemSettings::DataModel::CKeyboardSetting *this,
        unsigned __int8 a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  PVOID *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rdx
  unsigned int v9; // edi
  __int64 v10; // rax
  const unsigned __int16 *v11; // r12
  LSTATUS v12; // eax
  bool v13; // cc
  wil::TraceLoggingProvider *v14; // rax
  KeyboardSettingsTelemetry *v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rsi
  __int64 cbData; // [rsp+28h] [rbp-8h]
  DWORD cbDataa; // [rsp+28h] [rbp-8h]
  BOOL Data; // [rsp+70h] [rbp+40h] BYREF
  DWORD v22; // [rsp+78h] [rbp+48h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+50h] BYREF
  int TlsValue; // [rsp+88h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    cbDataa = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_af339c833fd537f540da071418666b15_Traceguids,
      &asc_180396070[v8],
      this,
      cbDataa);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  v9 = 0;
  if ( *((_BYTE *)this + 201) != a2 )
  {
    v10 = *((_QWORD *)this + 10);
    hKey = 0LL;
    v11 = *(const unsigned __int16 **)(v10 + 24);
    v12 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", 0, 2u, &hKey);
    if ( v12 == 2 || v12 == 1168 )
      v12 = SystemSettings::DataModel::CKeyboardSetting::_CreateTKBRegistryKey(&hKey);
    v13 = v12 <= 0;
    if ( v12
      || (Data = a2 != 0, v12 = RegSetValueExW(hKey, (LPCWSTR)v11, 0, 4u, (const BYTE *)&Data, 4u), v13 = v12 <= 0, v12) )
    {
      if ( v13 )
        v9 = v12;
      else
        v9 = (unsigned __int16)v12 | 0x80070000;
    }
    else
    {
      *((_BYTE *)this + 201) = a2;
      v14 = KeyboardSettingsTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v14) )
      {
        KeyboardSettingsTelemetry::Instance();
        KeyboardSettingsTelemetry::SettingChanged_(v15, v11, a2);
      }
      SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"touch keyboard");
    }
    if ( hKey )
      RegCloseKey(hKey);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v16 = 5 * *p_TlsValue;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    LODWORD(cbData) = v9;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0xBu,
      &WPP_af339c833fd537f540da071418666b15_Traceguids,
      &asc_180396070[v17],
      this,
      cbData);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return v9;
}
