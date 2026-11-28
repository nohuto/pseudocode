/*
 * XREFs of ?RecordLastLogoffEndTime@@YAXXZ @ 0x140005B34
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x14003BC0C (_TlgWrite.c)
 *     WPP_SF_SD @ 0x140046220 (WPP_SF_SD.c)
 *     WPP_SF_SSD @ 0x14005EEF4 (WPP_SF_SSD.c)
 */

void RecordLastLogoffEndTime(void)
{
  LSTATUS v0; // eax
  LSTATUS v1; // eax
  CMachine *v2; // rcx
  int v3; // edx
  const WCHAR *v4; // r9
  HKEY hKey; // [rsp+30h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-38h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids);
  }
  v0 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x20006u,
         &hKey);
  if ( !v0 )
  {
    if ( QueryPerformanceCounter(&PerformanceCount) )
    {
      v1 = RegSetValueExW(hKey, L"LastLogOffEndTimePerfCounter", 0, 0xBu, (const BYTE *)&PerformanceCount, 8u);
      if ( v1 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SSD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            60,
            (unsigned int)&WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids,
            (unsigned int)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            (__int64)L"LastLogOffEndTimePerfCounter",
            v1);
        }
      }
      else if ( hProvider > 5u
             && (qword_14008B1B0 & 0x400000000000LL) != 0
             && (qword_14008B1B8 & 0x400000000000LL) == qword_14008B1B8 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_140078F80, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)v7);
      }
      goto LABEL_8;
    }
    LOBYTE(v0) = GetLastError();
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_8:
      if ( hKey )
        RegCloseKey(hKey);
      return;
    }
    v3 = 59;
    v4 = L"LastLogOffEndTimePerfCounter";
LABEL_17:
    WPP_SF_SD(*((_QWORD *)v2 + 2), v3, (unsigned int)&WPP_e85e6eb655c43f5c063a2929f82f47e3_Traceguids, (_DWORD)v4, v0);
    goto LABEL_8;
  }
  hKey = 0LL;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v3 = 58;
    v4 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon";
    goto LABEL_17;
  }
}
