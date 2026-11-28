/*
 * XREFs of ?_WriteRegistry@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@AEAAJQEAUHKEY__@@PEBG1_N@Z @ 0x18010DEC8
 * Callers:
 *     ?SetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18010D9B0 (-SetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguagePersonalDataControlSetting::_WriteRegistry(
        __int64 dwOptions,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5)
{
  const unsigned __int16 **Value; // rbx
  unsigned int v7; // ecx
  int v8; // edi
  unsigned int v9; // edx
  __int64 v10; // rsi
  __int64 samDesired; // [rsp+28h] [rbp-48h]
  DWORD v13; // [rsp+50h] [rbp-20h] BYREF
  __int64 v14; // [rsp+58h] [rbp-18h]
  const unsigned __int16 **v15; // [rsp+60h] [rbp-10h]
  HKEY hKey; // [rsp+A8h] [rbp+38h] BYREF
  const unsigned __int16 *TlsValue; // [rsp+B0h] [rbp+40h] BYREF
  const unsigned __int16 *Data; // [rsp+B8h] [rbp+48h] BYREF

  Data = a4;
  TlsValue = a3;
  hKey = a2;
  v14 = -2LL;
  Value = (const unsigned __int16 **)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_fd61ced2d5bd3bae9ae1c44f533fc49d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        dwOptions);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_fd61ced2d5bd3bae9ae1c44f533fc49d_Traceguids,
        &asc_180399C00[479LL - v7],
        dwOptions);
  }
  v8 = RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Input\\TIPC", 0, 0LL, 0, 0x20106u, 0LL, &hKey, 0LL);
  if ( !v8 )
  {
    LODWORD(Data) = a5;
    v8 = RegSetValueExW(hKey, L"Enabled", 0, 4u, (const BYTE *)&Data, 4u);
    RegCloseKey(hKey);
  }
  if ( v8 > 0 )
    v8 = (unsigned __int16)v8 | 0x80070000;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *(_DWORD *)Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(samDesired) = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_fd61ced2d5bd3bae9ae1c44f533fc49d_Traceguids,
      &asc_180399C00[v10],
      dwOptions,
      samDesired);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)v8;
}
