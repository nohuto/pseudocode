/*
 * XREFs of ?_Initialize@CCHTQuickIMEData@@EEAAJXZ @ 0x1801205D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?SetHKSCSEnabled@CCHTIMEDataBase@@QEAAJ_N@Z @ 0x180119B64 (-SetHKSCSEnabled@CCHTIMEDataBase@@QEAAJ_N@Z.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18011D938 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x18011E61C (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_Initialize@CCHTIMEDataBase@@MEAAJXZ @ 0x180120300 (-_Initialize@CCHTIMEDataBase@@MEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHTQuickIMEData::_Initialize(CCHTQuickIMEData *this)
{
  HKEY Value; // rbx
  char v3; // r14
  unsigned int v4; // ecx
  int SubKey; // edi
  const WCHAR *v6; // rax
  bool v7; // al
  unsigned int v8; // edx
  __int64 v9; // rsi
  int v11; // [rsp+28h] [rbp-28h]
  HKEY hKey[4]; // [rsp+30h] [rbp-20h] BYREF
  bool v13; // [rsp+98h] [rbp+48h] BYREF
  DWORD v14; // [rsp+A0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+58h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Value = (HKEY)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = (HKEY)&TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  hKey[2] = Value;
  v3 = 1;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *(_DWORD *)Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCEu,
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
        0xCEu,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        &asc_180346F20[479LL - v4],
        this);
  }
  SubKey = CCHTIMEDataBase::_Initialize(this);
  if ( SubKey >= 0 )
  {
    v13 = 1;
    SubKey = _CreateSubKey((const WCHAR *)L"Software\\Microsoft\\InputMethod\\Settings\\CHT", hKey);
    if ( SubKey >= 0 )
    {
      v6 = (const WCHAR *)(*(__int64 (__fastcall **)(CCHTQuickIMEData *))(*(_QWORD *)this + 24LL))(this);
      SubKey = _GetBoolValueInHKEY(hKey[0], v6, &v13);
      v7 = v13;
      if ( SubKey )
        v7 = 1;
      v3 = v7;
      RegCloseKey(hKey[0]);
    }
    CCHTIMEDataBase::SetHKSCSEnabled(this, v3);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *(_DWORD *)Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = SubKey;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCFu,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v9],
      this,
      v11);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return (unsigned int)SubKey;
}
