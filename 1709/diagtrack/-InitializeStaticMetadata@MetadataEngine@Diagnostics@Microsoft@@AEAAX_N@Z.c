/*
 * XREFs of ?InitializeStaticMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180099548
 * Callers:
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800987B4 (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___ @ 0x18009779C (wil--ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___.c)
 */

void __fastcall Microsoft::Diagnostics::MetadataEngine::InitializeStaticMetadata(
        Microsoft::Diagnostics::MetadataEngine *this,
        char a2)
{
  wchar_t **v3; // rbx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  int v7; // [rsp+38h] [rbp-29h] BYREF
  LPCWSTR pwsz[2]; // [rsp+40h] [rbp-21h] BYREF
  _QWORD v9[3]; // [rsp+50h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v11[16]; // [rsp+88h] [rbp+27h] BYREF
  int *v12; // [rsp+98h] [rbp+37h]
  int v13; // [rsp+A0h] [rbp+3Fh]
  int v14; // [rsp+A4h] [rbp+43h]

  v3 = &Microsoft::Diagnostics::MetadataEngine::m_staticMetadataNames;
  do
  {
    *(_OWORD *)pwsz = *(_OWORD *)v3;
    if ( !a2 || LOBYTE(pwsz[1]) )
    {
      v9[1] = this;
      v9[0] = pwsz;
      v7 = wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___((__int64)v9);
      if ( hProvider > 5u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x12uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, pwsz[0]);
          v14 = 0;
          v12 = &v7;
          v13 = 4;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E25CD, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
    v3 += 2;
  }
  while ( v3 != &Microsoft::Diagnostics::MetadataEngine::m_registryMetadataNames );
}
