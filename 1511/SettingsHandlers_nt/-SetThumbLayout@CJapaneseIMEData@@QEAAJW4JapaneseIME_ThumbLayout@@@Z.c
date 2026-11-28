/*
 * XREFs of ?SetThumbLayout@CJapaneseIMEData@@QEAAJW4JapaneseIME_ThumbLayout@@@Z @ 0x180110034
 * Callers:
 *     ?SetSelectedIndex@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x180145410 (-SetSelectedIndex@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z @ 0x1800EAE7C (-_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z.c)
 *     ?_CommitChanges@CJapaneseIMEData@@AEAAJXZ @ 0x180110988 (-_CommitChanges@CJapaneseIMEData@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJapaneseIMEData::SetThumbLayout(CJapaneseIMEData *a1, int a2)
{
  int *Value; // rbx
  unsigned __int8 v5; // di
  PVOID *v6; // rcx
  unsigned int v7; // edx
  unsigned int v8; // r13d
  unsigned __int8 v9; // r14
  int v10; // eax
  bool v11; // sf
  LSTATUS v12; // eax
  signed int v13; // edi
  LSTATUS v14; // eax
  unsigned int v15; // edx
  __int64 v16; // rsi
  __int64 cbData; // [rsp+28h] [rbp-20h]
  DWORD v19; // [rsp+90h] [rbp+48h] BYREF
  int Data; // [rsp+98h] [rbp+50h] BYREF
  HKEY hKey; // [rsp+A0h] [rbp+58h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+60h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v5 = 1;
  if ( Value )
    ++*Value;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x30u,
        &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x30u,
        &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
        &asc_180294020[479LL - v7],
        a1);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  v8 = 0;
  if ( a2 != *(_DWORD *)a1 )
  {
    if ( a2 )
    {
      if ( a2 != 1 )
      {
        if ( a2 != 2 )
        {
          v8 = -2147418113;
          goto LABEL_32;
        }
        v5 = 0;
      }
      v9 = 0;
    }
    else
    {
      v9 = 1;
    }
    v10 = SystemSettings::DataModel::CKeyboardSetting::_CreateTKBRegistryKey(&hKey);
    v11 = v10 < 0;
    if ( v10 > 0 )
      v11 = 1;
    if ( !v11 )
    {
      Data = v5;
      v12 = RegSetValueExW(hKey, L"Enable12KeyLayout", 0, 4u, (const BYTE *)&Data, 4u);
      v13 = v12;
      if ( v12 > 0 )
        v13 = (unsigned __int16)v12 | 0x80070000;
      if ( v13 >= 0 )
      {
        Data = v9;
        v14 = RegSetValueExW(hKey, L"EnableMultiTap", 0, 4u, (const BYTE *)&Data, 4u);
        v13 = v14;
        if ( v14 > 0 )
          v13 = (unsigned __int16)v14 | 0x80070000;
        if ( v13 >= 0 )
          *(_DWORD *)a1 = a2;
      }
      RegCloseKey(hKey);
      if ( v13 >= 0 )
      {
        CJapaneseIMEData::_CommitChanges(a1);
        SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"touch keyboard");
      }
    }
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_32:
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    LODWORD(cbData) = v8;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0x31u,
      &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
      &asc_180294020[v16],
      a1,
      cbData,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return v8;
}
