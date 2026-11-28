/*
 * XREFs of ?Update@CLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003DC30
 * Callers:
 *     ??0CLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003DCB8 (--0CLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CLastSuccessfulRefreshTimeMetadata::Update(HKEY *this)
{
  char *v1; // rbx
  int ValueW; // eax
  const GUID *v3; // r8
  const GUID *v4; // r9
  bool v5; // sf
  UINT32 cData; // [rsp+20h] [rbp-68h]
  DWORD v7; // [rsp+40h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-40h] BYREF
  char *v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+70h] [rbp-18h]
  int v11; // [rsp+74h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v1 = (char *)(this + 5);
  v7 = 8;
  ValueW = RegGetValueW(this[3], 0LL, L"LastSuccessfulRefreshTime", 0x48u, 0LL, this + 5, &v7);
  v5 = ValueW < 0;
  if ( ValueW > 0 )
  {
    ValueW = (unsigned __int16)ValueW | 0x80070000;
    v5 = ValueW < 0;
  }
  if ( v5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x44,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastsuccessfulrefreshtimemetadata.cpp",
      (const char *)(unsigned int)ValueW,
      cData);
    __debugbreak();
  }
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    v11 = 0;
    v9 = v1;
    v10 = 8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E038, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
