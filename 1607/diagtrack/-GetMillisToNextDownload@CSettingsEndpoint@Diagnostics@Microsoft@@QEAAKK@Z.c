/*
 * XREFs of ?GetMillisToNextDownload@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAKK@Z @ 0x18001ECF0
 * Callers:
 *     ?UpdateNextDownloadTimerConfig@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x180033638 (-UpdateNextDownloadTimerConfig@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditio.c)
 *     ?GetMillisToNextDownloadOnConnectedStandby@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettingsEndpoint@23@@Z @ 0x1800337D0 (-GetMillisToNextDownloadOnConnectedStandby@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSet.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettingsEndpoint@23@@Z @ 0x1800338A4 (-GetMillisToNextDownloadOnCostedNetwork@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettin.c)
 *     ?GetMillisToNextDownloadOnBattery@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettingsEndpoint@23@@Z @ 0x180033978 (-GetMillisToNextDownloadOnBattery@CSettingsManager@Diagnostics@Microsoft@@AEAAKAEAVCSettingsEndp.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSettingsEndpoint::GetMillisToNextDownload(_BYTE *pwsz, unsigned int a2)
{
  unsigned int v2; // eax
  bool v3; // zf
  unsigned __int64 v5; // rdx
  __int64 v6; // r9
  unsigned __int64 v7; // rcx
  const WCHAR *v9; // rdx
  LPCWSTR v10; // rdx
  int v11; // r10d
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  UINT32 cData; // [rsp+20h] [rbp-59h]
  int v15; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-45h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-41h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v20[16]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v21[16]; // [rsp+80h] [rbp+7h] BYREF
  int *v22; // [rsp+90h] [rbp+17h]
  int v23; // [rsp+98h] [rbp+1Fh]
  int v24; // [rsp+9Ch] [rbp+23h]
  unsigned int *v25; // [rsp+A0h] [rbp+27h]
  int v26; // [rsp+A8h] [rbp+2Fh]
  int v27; // [rsp+ACh] [rbp+33h]
  int *v28; // [rsp+B0h] [rbp+37h]
  int v29; // [rsp+B8h] [rbp+3Fh]
  int v30; // [rsp+BCh] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v15 = 0;
  v2 = a2;
  v3 = pwsz[161] == 0;
  v17 = a2;
  if ( v3 )
  {
    v16 = a2;
    LODWORD(v5) = -1;
    if ( v2 == -1 )
      goto LABEL_8;
  }
  else
  {
    v2 = 0;
    v16 = 0;
  }
  if ( pwsz[160] && !v2 )
    goto LABEL_10;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v6 = 600000000LL * *((unsigned int *)pwsz + 36);
  if ( !is_mul_ok(*((unsigned int *)pwsz + 36), 0x23C34600uLL) )
  {
    v6 = 18000000000LL;
    if ( !is_mul_ok(0x1EuLL, 0x23C34600uLL) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
        (const char *)0x80070216LL,
        cData);
      __debugbreak();
    }
  }
  if ( !is_mul_ok(v16, 0x2710uLL) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)0x80070216LL,
      cData);
    __debugbreak();
  }
  v7 = v6 + 10000LL * v16 + *((_QWORD *)pwsz + 19);
  if ( *(_QWORD *)&SystemTimeAsFileTime >= v7 )
LABEL_10:
    LODWORD(v5) = 0;
  else
    v5 = (v7 - *(_QWORD *)&SystemTimeAsFileTime) / 0x2710;
LABEL_8:
  v15 = v5;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    if ( *((_QWORD *)pwsz + 3) < 8uLL )
      v9 = (const WCHAR *)pwsz;
    else
      v9 = *(const WCHAR **)pwsz;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v9);
    v10 = (LPCWSTR)(pwsz + 32);
    if ( *((_QWORD *)pwsz + 7) >= 8uLL )
      v10 = *(LPCWSTR *)v10;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, v10);
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v25 = &v16;
    v28 = &v15;
    v22 = (int *)&v17;
    v23 = v11;
    v26 = v11;
    v29 = v11;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C4E0, v12, v13, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    LODWORD(v5) = v15;
  }
  return (unsigned int)v5;
}
