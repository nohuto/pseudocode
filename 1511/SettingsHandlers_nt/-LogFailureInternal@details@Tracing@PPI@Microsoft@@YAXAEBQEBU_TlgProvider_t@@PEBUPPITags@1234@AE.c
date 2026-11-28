/*
 * XREFs of ?LogFailureInternal@details@Tracing@PPI@Microsoft@@YAXAEBQEBU_TlgProvider_t@@PEBUPPITags@1234@AEBW4FailureType@234@JPEBD33PEAD@Z @ 0x180173628
 * Callers:
 *     ?LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Microsoft@@JPEBD11ZZ @ 0x180173548 (-LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Micros.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x180063B44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180063B78 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?FormatLoggingMessage@details@Tracing@PPI@Microsoft@@YAXPEAG_KPEBDPEAD@Z @ 0x180171414 (-FormatLoggingMessage@details@Tracing@PPI@Microsoft@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ?GetHrErrorText@details@Tracing@PPI@Microsoft@@YAXJPEAG_K@Z @ 0x180171DD0 (-GetHrErrorText@details@Tracing@PPI@Microsoft@@YAXJPEAG_K@Z.c)
 */

void __fastcall Microsoft::PPI::Tracing::details::LogFailureInternal(
        TraceLoggingHProvider *this,
        LPCSTR *a2,
        const struct Microsoft::PPI::Tracing::details::PPITags *a3,
        const enum Microsoft::PPI::Tracing::FailureType *a4,
        int a5,
        const char *psz,
        const char *a7,
        char *a8)
{
  __int64 v11; // r11
  TraceLoggingHProvider v12; // r10
  TraceLoggingHProvider v13; // r10
  char v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-C0h] BYREF
  char *v17; // [rsp+60h] [rbp-A0h]
  __int64 v18; // [rsp+68h] [rbp-98h]
  _BYTE v19[16]; // [rsp+70h] [rbp-90h] BYREF
  int *v20; // [rsp+80h] [rbp-80h]
  __int64 v21; // [rsp+88h] [rbp-78h]
  _BYTE v22[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v23[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v24[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v25[16]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v26[16]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pwsz[264]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR v28[1024]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v15 = (int)a4;
  Microsoft::PPI::Tracing::details::GetHrErrorText((DWORD)a4, pwsz, (unsigned __int16 *)a3);
  Microsoft::PPI::Tracing::details::FormatLoggingMessage(
    (Microsoft::PPI::Tracing::details *)v28,
    (unsigned __int16 *)0x400,
    a7,
    a8);
  switch ( *(_DWORD *)a3 )
  {
    case 0:
      goto LABEL_7;
    case 1:
      goto LABEL_11;
    case 2:
LABEL_7:
      if ( *(_DWORD *)*this > 2u )
      {
        if ( TlgKeywordOn(*this, 0x200000000000uLL) )
        {
          v14 = 2;
          v17 = &v14;
          v18 = v11;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v19, psz);
          v21 = 4LL;
          v20 = &v15;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, pwsz);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v28);
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v24, *a2);
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v25, a2[1]);
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v26, a2[2]);
          TlgWrite(
            v12,
            &unk_1802BF9F2,
            (LPCGUID)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 8LL),
            0LL,
            0xAu,
            (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      return;
  }
  if ( *(_DWORD *)a3 != 3 )
  {
    if ( *(int *)a3 <= 3 || *(int *)a3 > 5 )
      return;
    goto LABEL_7;
  }
LABEL_11:
  if ( *(_DWORD *)*this > 3u )
  {
    v14 = 3;
    v17 = &v14;
    v18 = 1LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v19, psz);
    v21 = 4LL;
    v20 = &v15;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, pwsz);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v28);
    TlgWrite(
      v13,
      &unk_1802BF9AA,
      (LPCGUID)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 8LL),
      0LL,
      7u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
