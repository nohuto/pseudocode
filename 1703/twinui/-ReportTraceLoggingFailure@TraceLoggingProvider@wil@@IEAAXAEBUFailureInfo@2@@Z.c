/*
 * XREFs of ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x180126C38
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x180049A50 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x18004D420 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     _TlgCreateSz @ 0x18004E4BC (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTraceLoggingFailure(
        wil::TraceLoggingProvider *this,
        const wil::FailureInfo *failure)
{
  HRESULT hr; // eax
  const char *pszFile; // rdx
  __int64 v4; // r10
  const char *v5; // rdx
  int *v6; // r10
  int v7; // ecx
  const wchar_t *v8; // rdx
  __int64 v9; // r10
  int v10; // ecx
  const char *v11; // rdx
  __int64 v12; // r10
  int v13; // ecx
  const char *v14; // rdx
  __int64 v15; // r10
  __int64 v16; // r10
  int v17; // ecx
  const char *v18; // rdx
  __int64 v19; // r10
  __int64 v20; // r10
  int v21; // ecx
  const char *v22; // rdx
  const _TlgProvider_t *v23; // r11
  HRESULT v24; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+34h] [rbp-CCh] BYREF
  int v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+3Ch] [rbp-C4h] BYREF
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh] BYREF
  int v30; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[19]; // [rsp+50h] [rbp-B0h] BYREF

  if ( this->m_providerHandle->LevelPlus1 > 5 )
  {
    hr = failure->hr;
    pszFile = failure->pszFile;
    _TlgData[2].Reserved = 0;
    v24 = hr;
    _TlgData[2].Ptr = (unsigned __int64)&v24;
    _TlgData[2].Size = 4;
    TlgCreateSz(&_TlgData[3], pszFile);
    v5 = *(const char **)(v4 + 120);
    _TlgData[4].Reserved = 0;
    _TlgData[4].Ptr = v4 + 56;
    _TlgData[4].Size = 4;
    TlgCreateSz(&_TlgData[5], v5);
    v7 = *v6;
    v8 = (const wchar_t *)*((_QWORD *)v6 + 2);
    _TlgData[6].Reserved = 0;
    v25 = v7;
    _TlgData[6].Ptr = (unsigned __int64)&v25;
    _TlgData[6].Size = 4;
    TlgCreateWsz(&_TlgData[7], v8);
    v10 = *(_DWORD *)(v9 + 24);
    v11 = *(const char **)(v9 + 64);
    _TlgData[8].Reserved = 0;
    v26 = v10;
    _TlgData[8].Ptr = (unsigned __int64)&v26;
    _TlgData[8].Size = 4;
    TlgCreateSz(&_TlgData[9], v11);
    v13 = *(_DWORD *)(v12 + 72);
    v14 = *(const char **)(v12 + 80);
    _TlgData[10].Reserved = 0;
    v27 = v13;
    _TlgData[10].Ptr = (unsigned __int64)&v27;
    _TlgData[10].Size = 4;
    TlgCreateSz(&_TlgData[11], v14);
    TlgCreateWsz(&_TlgData[12], *(const wchar_t **)(v15 + 88));
    v17 = *(_DWORD *)(v16 + 96);
    v18 = *(const char **)(v16 + 104);
    _TlgData[13].Reserved = 0;
    v28 = v17;
    _TlgData[13].Ptr = (unsigned __int64)&v28;
    _TlgData[13].Size = 4;
    TlgCreateSz(&_TlgData[14], v18);
    TlgCreateWsz(&_TlgData[15], *(const wchar_t **)(v19 + 112));
    v21 = *(_DWORD *)(v20 + 8);
    _TlgData[16].Reserved = 0;
    _TlgData[17].Reserved = 0;
    v22 = *(const char **)(v20 + 40);
    _TlgData[16].Ptr = (unsigned __int64)&v29;
    v30 = *(_DWORD *)(v20 + 60);
    v29 = v21;
    _TlgData[17].Ptr = (unsigned __int64)&v30;
    _TlgData[16].Size = 4;
    _TlgData[17].Size = 4;
    TlgCreateSz(&_TlgData[18], v22);
    TlgWrite(
      v23,
      (char *)&`wil::TraceLoggingProvider::ReportTraceLoggingFailure'::`4'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      0x13u,
      _TlgData);
  }
}
