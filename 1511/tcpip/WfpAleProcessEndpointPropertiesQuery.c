/*
 * XREFs of WfpAleProcessEndpointPropertiesQuery @ 0x1C0146ED8
 * Callers:
 *     WfpAleDispatchIo @ 0x1C00AAA10 (WfpAleDispatchIo.c)
 * Callees:
 *     WfpAleAcquireEndpoint @ 0x1C0003EBC (WfpAleAcquireEndpoint.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C013EF50 (WfpAleCopyEndpointToPublic.c)
 */

__int64 __fastcall WfpAleProcessEndpointPropertiesQuery(_LIST_ENTRY *a1, __int64 a2, int *a3)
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
