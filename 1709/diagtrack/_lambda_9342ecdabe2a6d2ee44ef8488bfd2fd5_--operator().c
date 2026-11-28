/*
 * XREFs of _lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5_::operator() @ 0x1801149F0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5___::_ScopeExitFn__lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5___ @ 0x180114810 (wil--details--ScopeExitFn__lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5___--_ScopeExitFn__lambda_9342.c)
 *     ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180115218 (-IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  __int64 v3; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
    {
      v3 = *(_QWORD *)&v2->Data1;
      v7 = 0;
      v5 = v3;
      v6 = 1;
      TlgWrite(v0, &unk_1801E8B05, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
