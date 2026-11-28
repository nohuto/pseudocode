/*
 * XREFs of ?GetMillisToNextDownload@CSettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x180008434
 * Callers:
 *     ?UpdateNextDownloadTimerConfig@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x18002CBAC (-UpdateNextDownloadTimerConfig@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditio.c)
 *     ?GetMillisToNextDownloadOnConnectedStandby@CSettingsManager@Diagnostics@Microsoft@@AEBAKAEAVCSettingsEndpoint@23@@Z @ 0x18002CD98 (-GetMillisToNextDownloadOnConnectedStandby@CSettingsManager@Diagnostics@Microsoft@@AEBAKAEAVCSet.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEBAKAEAVCSettingsEndpoint@23@@Z @ 0x18002CE5C (-GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEBAKAEAVCSettin.c)
 *     ?GetMillisToNextDownloadOnBattery@CSettingsManager@Diagnostics@Microsoft@@AEBAKAEAVCSettingsEndpoint@23@@Z @ 0x18002CF20 (-GetMillisToNextDownloadOnBattery@CSettingsManager@Diagnostics@Microsoft@@AEBAKAEAVCSettingsEndp.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSettingsEndpoint::GetMillisToNextDownload(_BYTE *pwsz, unsigned int a2)
{
  bool v3; // zf
  unsigned __int64 v4; // r9
  __int64 v5; // r9
  unsigned __int64 v6; // rcx
  const WCHAR *v8; // rdx
  LPCWSTR v9; // rdx
  int v10; // r10d
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  UINT32 cData; // [rsp+20h] [rbp-69h]
  int v14; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v15; // [rsp+34h] [rbp-55h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-51h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v19[16]; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v20[16]; // [rsp+80h] [rbp-9h] BYREF
  int *v21; // [rsp+90h] [rbp+7h]
  int v22; // [rsp+98h] [rbp+Fh]
  int v23; // [rsp+9Ch] [rbp+13h]
  unsigned int *v24; // [rsp+A0h] [rbp+17h]
  int v25; // [rsp+A8h] [rbp+1Fh]
  int v26; // [rsp+ACh] [rbp+23h]
  int *v27; // [rsp+B0h] [rbp+27h]
  int v28; // [rsp+B8h] [rbp+2Fh]
  int v29; // [rsp+BCh] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v14 = 0;
  v3 = pwsz[161] == 0;
  v16 = a2;
  if ( v3 )
  {
    LODWORD(v4) = -1;
    v15 = a2;
    if ( a2 == -1 )
      goto LABEL_8;
  }
  else
  {
    a2 = 0;
    v15 = 0;
  }
  if ( pwsz[160] && !a2 )
    goto LABEL_10;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v5 = 600000000LL * *((unsigned int *)pwsz + 36);
  if ( !is_mul_ok(*((unsigned int *)pwsz + 36), 0x23C34600uLL) )
  {
    v5 = 18000000000LL;
    if ( !is_mul_ok(0x1EuLL, 0x23C34600uLL) )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0xC6,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)0x80070216LL,
        cData);
      __debugbreak();
    }
  }
  if ( !is_mul_ok(v15, 0x2710uLL) )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xCA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x80070216LL,
      cData);
    __debugbreak();
  }
  v6 = v5 + 10000LL * v15 + *((_QWORD *)pwsz + 19);
  if ( *(_QWORD *)&SystemTimeAsFileTime >= v6 )
LABEL_10:
    LODWORD(v4) = 0;
  else
    v4 = (v6 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710;
LABEL_8:
  v14 = v4;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    if ( *((_QWORD *)pwsz + 3) < 8uLL )
      v8 = (const WCHAR *)pwsz;
    else
      v8 = *(const WCHAR **)pwsz;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v8);
    v9 = (LPCWSTR)(pwsz + 32);
    if ( *((_QWORD *)pwsz + 7) >= 8uLL )
      v9 = *(LPCWSTR *)v9;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v9);
    v23 = 0;
    v26 = 0;
    v29 = 0;
    v24 = &v15;
    v27 = &v14;
    v21 = (int *)&v16;
    v22 = v10;
    v25 = v10;
    v28 = v10;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CA085, v11, v12, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    LODWORD(v4) = v14;
  }
  return (unsigned int)v4;
}
