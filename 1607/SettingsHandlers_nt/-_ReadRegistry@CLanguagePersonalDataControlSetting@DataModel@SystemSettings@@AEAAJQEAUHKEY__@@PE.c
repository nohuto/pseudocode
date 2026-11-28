/*
 * XREFs of ?_ReadRegistry@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@AEAAJQEAUHKEY__@@PEBG1PEA_NPEAK@Z @ 0x18010DCA8
 * Callers:
 *     ?GetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18010D640 (-GetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguagePersonalDataControlSetting::_ReadRegistry(
        SystemSettings::DataModel::CLanguagePersonalDataControlSetting *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool *a5,
        BYTE *lpData)
{
  int *Value; // rbx
  unsigned int v9; // edi
  unsigned int v10; // ecx
  bool *v11; // r14
  BYTE *v12; // r15
  LSTATUS v13; // eax
  LSTATUS v14; // eax
  unsigned int v15; // edx
  __int64 v16; // rsi
  LPDWORD lpcbData; // [rsp+28h] [rbp-38h]
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  int TlsValue; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h]
  int *v23; // [rsp+50h] [rbp-10h]
  const unsigned __int16 *Type; // [rsp+B0h] [rbp+50h] BYREF
  const unsigned __int16 *cbData; // [rsp+B8h] [rbp+58h] BYREF

  cbData = a4;
  Type = a3;
  v22 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v19) = -1;
  v9 = 0;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v19) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v23 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        &WPP_fd61ced2d5bd3bae9ae1c44f533fc49d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        &WPP_fd61ced2d5bd3bae9ae1c44f533fc49d_Traceguids,
        &asc_180399C00[479LL - v10],
        this);
  }
  v11 = a5;
  *a5 = 0;
  v12 = lpData;
  *(_DWORD *)lpData = 0;
  hKey = 0LL;
  v13 = RegOpenKeyExW(a2, L"Software\\Microsoft\\Input\\TIPC", 0, 0x20119u, &hKey);
  if ( v13 )
  {
    if ( v13 != 2 )
    {
      if ( v13 > 0 )
        v9 = (unsigned __int16)v13 | 0x80070000;
      else
        v9 = v13;
    }
  }
  else
  {
    LODWORD(cbData) = 4;
    v14 = RegQueryValueExW(hKey, L"Enabled", 0LL, (LPDWORD)&Type, v12, (LPDWORD)&cbData);
    if ( v14 )
    {
      if ( v14 != 2 )
      {
        if ( v14 > 0 )
          v9 = (unsigned __int16)v14 | 0x80070000;
        else
          v9 = v14;
      }
    }
    else if ( (_DWORD)Type == 4 )
    {
      *v11 = 1;
    }
    else
    {
      v9 = -2147467259;
    }
    RegCloseKey(hKey);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    LODWORD(lpcbData) = v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      &WPP_fd61ced2d5bd3bae9ae1c44f533fc49d_Traceguids,
      &asc_180399C00[v16],
      this,
      lpcbData,
      v19);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v19);
  return v9;
}
