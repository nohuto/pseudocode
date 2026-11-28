/*
 * XREFs of ?InitializeStaticMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180068A64
 * Callers:
 *     ??0CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180069C74 (--0CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$ResultFromException@V_lambda_c72b04e60510168bce732c16133b4a4a_@@@wil@@YAJ$$QEAV_lambda_c72b04e60510168bce732c16133b4a4a_@@@Z @ 0x180068A3C (--$ResultFromException@V_lambda_c72b04e60510168bce732c16133b4a4a_@@@wil@@YAJ$$QEAV_lambda_c72b04.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CMetadataEngine::InitializeStaticMetadata(
        Microsoft::Diagnostics::CMetadataEngine *this)
{
  LPCWSTR *v2; // rbx
  __int64 v3; // rdi
  int v4; // [rsp+38h] [rbp-19h] BYREF
  LPCWSTR pwsz; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v6[2]; // [rsp+48h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v8[16]; // [rsp+78h] [rbp+27h] BYREF
  int *v9; // [rsp+88h] [rbp+37h]
  int v10; // [rsp+90h] [rbp+3Fh]
  int v11; // [rsp+94h] [rbp+43h]

  v2 = (LPCWSTR *)&Microsoft::Diagnostics::CMetadataEngine::m_staticMetadataNames;
  v3 = 6LL;
  do
  {
    pwsz = *v2;
    v6[0] = &pwsz;
    v6[1] = this;
    v4 = wil::ResultFromException<_lambda_c72b04e60510168bce732c16133b4a4a_>((__int64)v6);
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, pwsz);
        v11 = 0;
        v9 = &v4;
        v10 = 4;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012A547, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    ++v2;
    --v3;
  }
  while ( v3 );
}
