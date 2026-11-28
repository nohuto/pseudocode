/*
 * XREFs of ?get_IsApplicable@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18019B650
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800E6AE4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?Instance@PersonalizeSettingsLogging@@KAPEAV1@XZ @ 0x1801792A4 (-Instance@PersonalizeSettingsLogging@@KAPEAV1@XZ.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180197B58 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CScreenSaverLink::get_IsApplicable(
        SystemSettings::Personalization::CScreenSaverLink *this,
        bool *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  bool v6; // si
  unsigned int v7; // r9d
  bool v8; // al
  bool v9; // al
  const struct _TlgProvider_t *v10; // rcx
  const struct _TlgProvider_t *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rdi
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-58h]
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  DWORD pdwValue; // [rsp+38h] [rbp-48h] BYREF
  int v18; // [rsp+3Ch] [rbp-44h] BYREF
  int TlsValue; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v20[32]; // [rsp+48h] [rbp-38h] BYREF
  __int64 *v21; // [rsp+68h] [rbp-18h]
  int v22; // [rsp+70h] [rbp-10h]
  int v23; // [rsp+74h] [rbp-Ch]

  HIDWORD(v16) = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    HIDWORD(v16) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
        &asc_1803AB0F0[479LL - v5],
        this);
  }
  v6 = SLGetWindowsInformationDWORD(L"Personalization-Enabled", &pdwValue) >= 0 && pdwValue;
  v8 = !(unsigned int)IsOS_OS_ANYSERVER()
    || (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
              (const WCHAR *)L"AllowPersonalization",
              v7,
              &v18) >= 0
    && v18;
  v9 = v6 && v8;
  *a2 = v9;
  LOBYTE(v16) = v9;
  v10 = (const struct _TlgProvider_t *)*((_QWORD *)PersonalizeSettingsLogging::Instance() + 1);
  if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(v10, 0x200000000000uLL) )
  {
    v23 = 0;
    v21 = &v16;
    v22 = 1;
    TlgWrite(v11, &unk_18037B5FC, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v20);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    LODWORD(pData) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_c8c79746f868331b9a48bb810df133ac_Traceguids,
      &asc_1803AB0F0[v13],
      this,
      pData,
      v16);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v16 + 1);
  return 0LL;
}
