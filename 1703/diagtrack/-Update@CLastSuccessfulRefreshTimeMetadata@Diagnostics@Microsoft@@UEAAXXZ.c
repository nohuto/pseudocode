/*
 * XREFs of ?Update@CLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180067B70
 * Callers:
 *     ??0CLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180067BF8 (--0CLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CLastSuccessfulRefreshTimeMetadata::Update(HKEY *this)
{
  char *v1; // rbx
  int ValueW; // eax
  bool v3; // sf
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  UINT32 cData; // [rsp+20h] [rbp-78h]
  DWORD v8; // [rsp+40h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-50h] BYREF
  char *v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+74h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v1 = (char *)(this + 5);
  v8 = 8;
  ValueW = RegGetValueW(this[3], 0LL, L"LastSuccessfulRefreshTime", 0x48u, 0LL, this + 5, &v8);
  v3 = ValueW < 0;
  if ( ValueW > 0 )
  {
    ValueW = (unsigned __int16)ValueW | 0x80070000;
    v3 = ValueW < 0;
  }
  if ( v3 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x43,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastsuccessfulrefreshtimemetadata.cpp",
      (const char *)(unsigned int)ValueW,
      cData);
    __debugbreak();
  }
  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v12 = 0;
      v10 = v1;
      v11 = 8;
      TlgWrite(v4, &unk_1801CDC19, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
