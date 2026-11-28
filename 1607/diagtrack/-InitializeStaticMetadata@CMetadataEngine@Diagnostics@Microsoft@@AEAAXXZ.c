/*
 * XREFs of ?InitializeStaticMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180005058
 * Callers:
 *     ??0CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180004948 (--0CMetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$ResultFromException@V_lambda_12963a0c1304e661ecd4c984da43e3b4_@@@wil@@YAJ$$QEAV_lambda_12963a0c1304e661ecd4c984da43e3b4_@@@Z @ 0x1800035E8 (--$ResultFromException@V_lambda_12963a0c1304e661ecd4c984da43e3b4_@@@wil@@YAJ$$QEAV_lambda_12963a.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CMetadataEngine::InitializeStaticMetadata(
        Microsoft::Diagnostics::CMetadataEngine *this)
{
  LPCWSTR *v2; // rbx
  __int64 v3; // rdi
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  int v7; // [rsp+38h] [rbp-19h] BYREF
  LPCWSTR pwsz; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v9[2]; // [rsp+48h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v11[16]; // [rsp+78h] [rbp+27h] BYREF
  int *v12; // [rsp+88h] [rbp+37h]
  int v13; // [rsp+90h] [rbp+3Fh]
  int v14; // [rsp+94h] [rbp+43h]

  v2 = (LPCWSTR *)&Microsoft::Diagnostics::CMetadataEngine::m_staticMetadataNames;
  v3 = 6LL;
  do
  {
    pwsz = *v2;
    v9[0] = &pwsz;
    v9[1] = this;
    v7 = wil::ResultFromException<_lambda_12963a0c1304e661ecd4c984da43e3b4_>((__int64)v9);
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x1000000) != 0
      && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, pwsz);
      v14 = 0;
      v12 = &v7;
      v13 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016DBA3, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    ++v2;
    --v3;
  }
  while ( v3 );
}
