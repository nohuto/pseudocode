/*
 * XREFs of ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x1800822C8
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z @ 0x180080220 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEBAKAEAVSettingsEndpoint@23@@Z @ 0x1800824C4 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEBAKAEAVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEBAKAEAVSettingsEndpoint@23@@Z @ 0x1800825A0 (-GetMillisToNextDownloadOnConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEBAKAEAVSetti.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEBAKAEAVSettingsEndpoint@23@@Z @ 0x18008267C (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEBAKAEAVSettings.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x18008F29C (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18008E9BC (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
        Microsoft::Diagnostics::SettingsEndpoint *this,
        int a2)
{
  bool v3; // zf
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rcx
  unsigned int v6; // r10d
  int v7; // eax
  int v8; // eax
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rcx
  const WCHAR *v11; // rdx
  const WCHAR *v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  int v16; // [rsp+30h] [rbp-49h] BYREF
  _DWORD v17[3]; // [rsp+34h] [rbp-45h] BYREF
  int v18; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v19; // [rsp+48h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v21[16]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v22[16]; // [rsp+80h] [rbp+7h] BYREF
  int *v23; // [rsp+90h] [rbp+17h]
  int v24; // [rsp+98h] [rbp+1Fh]
  int v25; // [rsp+9Ch] [rbp+23h]
  _DWORD *v26; // [rsp+A0h] [rbp+27h]
  int v27; // [rsp+A8h] [rbp+2Fh]
  int v28; // [rsp+ACh] [rbp+33h]
  int *v29; // [rsp+B0h] [rbp+37h]
  int v30; // [rsp+B8h] [rbp+3Fh]
  int v31; // [rsp+BCh] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v16 = 0;
  v3 = *((_BYTE *)this + 202) == 0;
  v18 = a2;
  if ( v3 )
  {
    LODWORD(v4) = -1;
    v17[0] = a2;
    if ( a2 == -1 )
      goto LABEL_14;
  }
  else
  {
    a2 = 0;
    v17[0] = 0;
  }
  if ( *((_BYTE *)this + 201) && !a2 )
    goto LABEL_6;
  GetSystemTimeAsFileTime((LPFILETIME)&v17[1]);
  v5 = *((unsigned int *)this + 36);
  *(_QWORD *)&v17[1] = 0LL;
  if ( (int)ULongLongMult(v5, 0x23C34600uLL, (unsigned __int64 *)&v17[1]) < 0 )
  {
    v7 = ULongLongMult(0x1EuLL, v6, (unsigned __int64 *)&v17[1]);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        190LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
  }
  v19 = 0LL;
  v8 = ULongLongMult(v17[0], 0x2710uLL, &v19);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      194LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v10 = *(_QWORD *)&v17[1] + v19 + *((_QWORD *)this + 19);
  if ( v9 >= v10 )
LABEL_6:
    LODWORD(v4) = 0;
  else
    v4 = (v10 - v9) / 0x2710;
LABEL_14:
  v16 = v4;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
  {
    v11 = (const WCHAR *)this;
    if ( *((_QWORD *)this + 3) >= 8uLL )
      v11 = *(const WCHAR **)this;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, v11);
    v12 = (const WCHAR *)((char *)this + 32);
    if ( *((_QWORD *)this + 7) >= 8uLL )
      v12 = *(const WCHAR **)v12;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v12);
    v25 = 0;
    v28 = 0;
    v31 = 0;
    v26 = v17;
    v29 = &v16;
    v23 = &v18;
    v24 = 4;
    v27 = 4;
    v30 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E0CB6, v13, v14, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    LODWORD(v4) = v16;
  }
  return (unsigned int)v4;
}
