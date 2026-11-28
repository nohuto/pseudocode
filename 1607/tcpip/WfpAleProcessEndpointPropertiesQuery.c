/*
 * XREFs of WfpAleProcessEndpointPropertiesQuery @ 0x1C0150E88
 * Callers:
 *     WfpAleDispatchIo @ 0x1C0095190 (WfpAleDispatchIo.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpAleAcquireEndpoint @ 0x1C0147F50 (WfpAleAcquireEndpoint.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C014808C (WfpAleCopyEndpointToPublic.c)
 */

__int64 __fastcall WfpAleProcessEndpointPropertiesQuery(ULONG_PTR a1, __int64 a2, int *a3)
{
  __int64 v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // rbx
  __int64 v9[3]; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+68h] [rbp+20h] BYREF

  v9[0] = 0LL;
  v10 = 0;
  v5 = WfpAleAcquireEndpoint(a1, v9);
  v6 = (_QWORD *)v9[0];
  v7 = v5;
  if ( !v5 )
  {
    v7 = WfpAleCopyEndpointToPublic((_QWORD *)v9[0], v9[0], *a3, &v10, a2);
    if ( !v7 )
      *a3 = v10;
  }
  if ( v6 )
    WfpAleDecrementWaitRef((__int64)(v6 + 13));
  if ( v7 )
    WfpReportError(v7, (int)"WfpAleProcessEndpointPropertiesQuery");
  return v7;
}
