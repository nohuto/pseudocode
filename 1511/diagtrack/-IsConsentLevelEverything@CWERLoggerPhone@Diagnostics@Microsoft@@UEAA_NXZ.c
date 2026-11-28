/*
 * XREFs of ?IsConsentLevelEverything@CWERLoggerPhone@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1800FEBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800B9340 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

bool __fastcall Microsoft::Diagnostics::CWERLoggerPhone::IsConsentLevelEverything(
        Microsoft::Diagnostics::CWERLoggerPhone *this)
{
  bool v2; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v3[3]; // [rsp+34h] [rbp-64h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v5[16]; // [rsp+60h] [rbp-38h] BYREF
  bool *v6; // [rsp+70h] [rbp-28h]
  int v7; // [rsp+78h] [rbp-20h]
  int v8; // [rsp+7Ch] [rbp-1Ch]

  v2 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
              L"SOFTWARE\\Microsoft\\SQMClient\\Windows",
              (const WCHAR *)L"CEIPEnable",
              v3) >= 0 )
    v2 = v3[0] != 0;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v5, "Phone");
    v8 = 0;
    v6 = &v2;
    v7 = 1;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012CAE5, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v2;
}
