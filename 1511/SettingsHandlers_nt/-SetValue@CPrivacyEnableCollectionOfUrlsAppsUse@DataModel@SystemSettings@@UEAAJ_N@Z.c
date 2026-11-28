/*
 * XREFs of ?SetValue@CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E1120
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqs @ 0x1800E1FE0 (WPP_SF_sqs_ea_1800E1FE0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse::SetValue(
        SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse *this,
        char a2)
{
  HKEY Value; // rbx
  const char *v5; // r8
  unsigned int v6; // edi
  LSTATUS Key; // eax
  LSTATUS v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rsi
  REGSAM samDesired[2]; // [rsp+28h] [rbp-48h]
  int TlsValue; // [rsp+50h] [rbp-20h] BYREF
  HKEY hKey[3]; // [rsp+58h] [rbp-18h] BYREF
  DWORD v15; // [rsp+B0h] [rbp+40h] BYREF
  BOOL Data; // [rsp+B8h] [rbp+48h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Value = (HKEY)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = (HKEY)&TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  hKey[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = "true";
    if ( !a2 )
      v5 = "false";
    WPP_SF_sqs(*((_QWORD *)WPP_GLOBAL_Control + 2), (char)this, (__int64)v5);
  }
  v6 = 0;
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppHost",
          0,
          0LL,
          0,
          0x20006u,
          0LL,
          hKey,
          0LL);
  if ( Key )
  {
    if ( Key > 0 )
      v6 = (unsigned __int16)Key | 0x80070000;
    else
      v6 = Key;
  }
  else
  {
    Data = a2 != 0;
    v8 = RegSetValueExW(hKey[0], L"EnableWebContentEvaluation", 0, 4u, (const BYTE *)&Data, 4u);
    if ( v8 )
    {
      if ( v8 > 0 )
        v6 = (unsigned __int16)v8 | 0x80070000;
      else
        v6 = v8;
    }
    RegCloseKey(hKey[0]);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *(_DWORD *)Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    samDesired[0] = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      &WPP_4dee3e2e1f975fff39a5498036f916aa_Traceguids,
      &asc_1803055D0[v10],
      this,
      *(_QWORD *)samDesired);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return v6;
}
