/*
 * XREFs of sub_1800D9578 @ 0x1800D9578
 * Callers:
 *     sub_1800D99C0 @ 0x1800D99C0 (sub_1800D99C0.c)
 *     sub_18048BD20 @ 0x18048BD20 (sub_18048BD20.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall sub_1800D9578(__int64 a1, __int64 a2, int a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, 0LL, *(_QWORD *)(a1 + 200), a2, a3);
}
