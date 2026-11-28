/*
 * XREFs of IdpCreateQosFlowsForPolicyV4 @ 0x1C022BD0C
 * Callers:
 *     IdpCalloutNotifyV4 @ 0x1C022B9B0 (IdpCalloutNotifyV4.c)
 * Callees:
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IdpQosCreateOrRefFlow @ 0x1C022AE9C (IdpQosCreateOrRefFlow.c)
 */

__int64 __fastcall IdpCreateQosFlowsForPolicyV4(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+30h] [rbp-28h]
  int v7; // [rsp+38h] [rbp-20h]

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  LOBYTE(v4) = *(_BYTE *)(a1 + 44);
  HIDWORD(v4) = *(_DWORD *)(a1 + 48);
  LODWORD(v5) = 4;
  v1 = IdpQosCreateOrRefFlow((char *)&v4, a1);
  v2 = v1;
  if ( v1 )
    WfpReportError(v1, (int)"IdpCreateQosFlowsForPolicyV4");
  return v2;
}
