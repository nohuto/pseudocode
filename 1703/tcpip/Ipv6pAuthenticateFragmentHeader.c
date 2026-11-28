/*
 * XREFs of Ipv6pAuthenticateFragmentHeader @ 0x1C018AFF0
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 */

void __fastcall Ipv6pAuthenticateFragmentHeader(__int64 a1, struct _NET_BUFFER *a2, _BYTE *a3)
{
  __int64 Storage; // [rsp+50h] [rbp+18h] BYREF

  Storage = 0LL;
  *a3 = *(_BYTE *)NdisGetDataBuffer(a2, 8u, &Storage, 1u, 0);
  NetioAdvanceNetBuffer(a2, 8u);
}
