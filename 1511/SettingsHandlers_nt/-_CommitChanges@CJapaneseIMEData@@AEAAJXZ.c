/*
 * XREFs of ?_CommitChanges@CJapaneseIMEData@@AEAAJXZ @ 0x180110988
 * Callers:
 *     ?SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z @ 0x18010EE84 (-SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z.c)
 *     ?SetThumbLayout@CJapaneseIMEData@@QEAAJW4JapaneseIME_ThumbLayout@@@Z @ 0x180110034 (-SetThumbLayout@CJapaneseIMEData@@QEAAJW4JapaneseIME_ThumbLayout@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180111B50 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJapaneseIMEData::_CommitChanges(CJapaneseIMEData *this)
{
  HKEY Value; // rbx
  unsigned int v3; // ecx
  signed int SubKey; // edi
  LSTATUS v5; // eax
  unsigned int v6; // edx
  __int64 v7; // rsi
  __int64 cbData; // [rsp+28h] [rbp-28h]
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  HKEY hKey[3]; // [rsp+38h] [rbp-18h] BYREF
  DWORD v12; // [rsp+88h] [rbp+38h] BYREF
  __time32_t Time; // [rsp+90h] [rbp+40h] BYREF
  __time32_t Data; // [rsp+98h] [rbp+48h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Value = (HKEY)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = (HKEY)&TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  hKey[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *(_DWORD *)Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Au,
        &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Au,
        &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
        &asc_180294020[479LL - v3],
        this);
  }
  SubKey = _CreateSubKey(L"Software\\Microsoft\\InputMethod\\JPN\\roaming\\mon", hKey);
  if ( SubKey >= 0 )
  {
    _time32(&Time);
    Data = Time;
    v5 = RegSetValueExW(hKey[0], L"MoSetting", 0, 4u, (const BYTE *)&Data, 4u);
    SubKey = v5;
    if ( v5 > 0 )
      SubKey = (unsigned __int16)v5 | 0x80070000;
    RegCloseKey(hKey[0]);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    LODWORD(cbData) = SubKey;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Bu,
      &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
      &asc_180294020[v7],
      this,
      cbData);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)SubKey;
}
