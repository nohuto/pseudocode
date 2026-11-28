/*
 * XREFs of ?RecordLastLogoffEndTime@@YAXXZ @ 0x140002DC4
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 * Callees:
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_SD @ 0x14004BC24 (WPP_SF_SD.c)
 *     WPP_SF_SSD @ 0x1400650A4 (WPP_SF_SSD.c)
 */

void RecordLastLogoffEndTime(void)
{
  LSTATUS v0; // eax
  LSTATUS v1; // eax
  CSession *v2; // rcx
  int v3; // edx
  const WCHAR *v4; // r9
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp-48h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-40h] BYREF
  PVOID v8; // [rsp+50h] [rbp-30h] BYREF
  int v9; // [rsp+58h] [rbp-28h]
  int v10; // [rsp+5Ch] [rbp-24h]
  void *v11; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+68h] [rbp-18h]
  int v13; // [rsp+6Ch] [rbp-14h]

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids);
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
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SSD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            60,
            (unsigned int)&WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids,
            (unsigned int)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            (__int64)L"LastLogOffEndTimePerfCounter",
            v1);
        }
      }
      else if ( hProvider > 5u
             && (qword_1400921D0 & 0x400000000000LL) != 0
             && (qword_1400921D8 & 0x400000000000LL) == qword_1400921D8 )
      {
        *(_DWORD *)&EventDescriptor.Level = 5;
        v8 = EventInformation;
        *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_14007F757 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
        EventDescriptor.Keyword = 0x400000000000LL;
        v9 = *(unsigned __int16 *)EventInformation;
        v11 = &unk_14007F762;
        v10 = 2;
        v12 = 40;
        v13 = 1;
        EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&v8);
      }
      goto LABEL_10;
    }
    LOBYTE(v0) = GetLastError();
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_10:
      if ( hKey )
        RegCloseKey(hKey);
      return;
    }
    v3 = 59;
    v4 = L"LastLogOffEndTimePerfCounter";
LABEL_19:
    WPP_SF_SD(*((_QWORD *)v2 + 2), v3, (unsigned int)&WPP_dc1ebfcf89c130160a0a85175f2dc0cb_Traceguids, (_DWORD)v4, v0);
    goto LABEL_10;
  }
  hKey = 0LL;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v3 = 58;
    v4 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon";
    goto LABEL_19;
  }
}
