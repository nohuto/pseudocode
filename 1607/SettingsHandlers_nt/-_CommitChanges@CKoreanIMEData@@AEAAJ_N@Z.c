/*
 * XREFs of ?_CommitChanges@CKoreanIMEData@@AEAAJ_N@Z @ 0x18011C7C8
 * Callers:
 *     ?SetDoubleTapEnabled@CKoreanIMEData@@QEAAJ_N@Z @ 0x1801175F4 (-SetDoubleTapEnabled@CKoreanIMEData@@QEAAJ_N@Z.c)
 *     ?SetExtendedHanjaEnabled@CKoreanIMEData@@QEAAJ_N@Z @ 0x180119384 (-SetExtendedHanjaEnabled@CKoreanIMEData@@QEAAJ_N@Z.c)
 *     ?SetHardwareKeyboardType@CKoreanIMEData@@QEAAJW4KoreanIME_HardwareKeyboardType@@@Z @ 0x180119CF8 (-SetHardwareKeyboardType@CKoreanIMEData@@QEAAJW4KoreanIME_HardwareKeyboardType@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18011D938 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CKoreanIMEData::_CommitChanges(CKoreanIMEData *this, char a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  signed int v6; // edi
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rsi
  __int64 cbData; // [rsp+28h] [rbp-38h]
  __time32_t Time; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  int TlsValue; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h]
  int *v17; // [rsp+50h] [rbp-10h]
  __time32_t Data; // [rsp+A0h] [rbp+40h] BYREF
  DWORD v19; // [rsp+A8h] [rbp+48h] BYREF

  v16 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDCu,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDCu,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        &asc_180346F20[479LL - v5],
        this);
  }
  _time32(&Time);
  Data = Time;
  v6 = _CreateSubKey(L"Software\\Microsoft\\InputMethod\\KOR\\roaming\\mon", &hKey);
  if ( v6 >= 0 )
  {
    v7 = RegSetValueExW(hKey, L"MoSetting", 0, 4u, (const BYTE *)&Data, 4u);
    v6 = v7;
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    RegCloseKey(hKey);
    if ( v6 >= 0 )
    {
      if ( a2 )
      {
        v6 = _CreateSubKey(L"Software\\Microsoft\\IME\\15.0\\IMEKR", &hKey);
        if ( v6 >= 0 )
        {
          v8 = RegSetValueExW(hKey, L"Timestamp", 0, 4u, (const BYTE *)&Data, 4u);
          v6 = v8;
          if ( v8 > 0 )
            v6 = (unsigned __int16)v8 | 0x80070000;
          RegCloseKey(hKey);
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(cbData) = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDDu,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v10],
      this,
      cbData);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return (unsigned int)v6;
}
