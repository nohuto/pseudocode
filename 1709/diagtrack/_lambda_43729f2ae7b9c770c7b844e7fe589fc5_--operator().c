/*
 * XREFs of _lambda_43729f2ae7b9c770c7b844e7fe589fc5_::operator() @ 0x1800A2578
 * Callers:
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG_K@Z @ 0x1800AA298 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_43729f2ae7b9c770c7b844e7fe589fc5_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v4; // [rsp+50h] [rbp-48h]
  __int64 v5; // [rsp+58h] [rbp-40h]
  __int64 v6; // [rsp+60h] [rbp-38h]
  __int64 v7; // [rsp+68h] [rbp-30h]
  __int64 v8; // [rsp+70h] [rbp-28h]
  __int64 v9; // [rsp+78h] [rbp-20h]

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      v4 = *(_QWORD *)&v2->Data1;
      v6 = *(_QWORD *)v2->Data4;
      v8 = *(_QWORD *)&v2[1].Data1;
      v5 = 16LL;
      v7 = 8LL;
      v9 = 8LL;
      TlgWrite(v0, &unk_1801E34F4, v1, v2, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
