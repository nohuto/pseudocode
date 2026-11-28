/*
 * XREFs of ?SetKana10KeyInputMode@CJapaneseIMEData@@QEAAJW4JapaneseIME_Kana10KeyInputMode@@@Z @ 0x18011A154
 * Callers:
 *     ?SetSelectedIndex@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18016AEA0 (-SetSelectedIndex@CJapaneseIME_Kana10KeyInputMode@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z @ 0x1800F22EC (-_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z.c)
 *     ?_CommitChanges@CJapaneseIMEData@@AEAAJXZ @ 0x18011C610 (-_CommitChanges@CJapaneseIMEData@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJapaneseIMEData::SetKana10KeyInputMode(CJapaneseIMEData *a1, int a2)
{
  int *Value; // rbx
  unsigned __int8 v5; // di
  PVOID *v6; // rcx
  unsigned int v7; // edx
  unsigned int v8; // r15d
  int v9; // eax
  bool v10; // sf
  LSTATUS v11; // eax
  signed int v12; // edi
  unsigned int v13; // edx
  __int64 v14; // rsi
  __int64 cbData; // [rsp+28h] [rbp-50h]
  int Data; // [rsp+80h] [rbp+8h] BYREF
  DWORD v18; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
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
        0x3Cu,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Cu,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        &asc_180346F20[479LL - v7],
        a1);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  v8 = 0;
  if ( a2 != *((_DWORD *)a1 + 1) )
  {
    if ( a2 )
    {
      if ( a2 != 1 )
      {
        v8 = -2147418113;
        goto LABEL_26;
      }
      v5 = 0;
    }
    v9 = SystemSettings::DataModel::CKeyboardSetting::_CreateTKBRegistryKey(&hKey);
    v10 = v9 < 0;
    if ( v9 > 0 )
      v10 = 1;
    if ( !v10 )
    {
      Data = v5;
      v11 = RegSetValueExW(hKey, L"EnableMultiTap", 0, 4u, (const BYTE *)&Data, 4u);
      v12 = v11;
      if ( v11 > 0 )
        v12 = (unsigned __int16)v11 | 0x80070000;
      if ( v12 >= 0 )
        *((_DWORD *)a1 + 1) = a2;
      RegCloseKey(hKey);
      if ( v12 >= 0 )
      {
        CJapaneseIMEData::_CommitChanges(a1);
        SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"touch keyboard");
      }
    }
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_26:
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    LODWORD(cbData) = v8;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0x3Du,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v14],
      a1,
      cbData,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return v8;
}
