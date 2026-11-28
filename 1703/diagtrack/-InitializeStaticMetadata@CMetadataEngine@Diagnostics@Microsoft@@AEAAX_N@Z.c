/*
 * XREFs of ?InitializeStaticMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180057548
 * Callers:
 *     ??0CMetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800575F0 (--0CMetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     wil::ResultFromException__lambda_6cef8234974f9c4f1709249cb65a90a7___ @ 0x180058E98 (wil--ResultFromException__lambda_6cef8234974f9c4f1709249cb65a90a7___.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CMetadataEngine::InitializeStaticMetadata(
        Microsoft::Diagnostics::CMetadataEngine *this,
        char a2)
{
  wchar_t **v3; // rbx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  int v7; // [rsp+38h] [rbp-39h] BYREF
  LPCWSTR pwsz[2]; // [rsp+40h] [rbp-31h] BYREF
  _QWORD v9[3]; // [rsp+50h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v11[16]; // [rsp+88h] [rbp+17h] BYREF
  int *v12; // [rsp+98h] [rbp+27h]
  int v13; // [rsp+A0h] [rbp+2Fh]
  int v14; // [rsp+A4h] [rbp+33h]

  v3 = &Microsoft::Diagnostics::CMetadataEngine::m_staticMetadataNames;
  do
  {
    *(_OWORD *)pwsz = *(_OWORD *)v3;
    if ( !a2 || LOBYTE(pwsz[1]) )
    {
      v9[1] = this;
      v9[0] = pwsz;
      v7 = wil::ResultFromException__lambda_6cef8234974f9c4f1709249cb65a90a7___(v9);
      if ( (unsigned int)hProvider > 4 )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, pwsz[0]);
          v14 = 0;
          v12 = &v7;
          v13 = 4;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CCF5A, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
    v3 += 2;
  }
  while ( v3 != &Microsoft::Diagnostics::CMetadataEngine::m_registryMetadataNames );
}
