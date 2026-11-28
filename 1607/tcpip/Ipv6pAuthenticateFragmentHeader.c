/*
 * XREFs of Ipv6pAuthenticateFragmentHeader @ 0x1C0183810
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 */

void __fastcall Ipv6pAuthenticateFragmentHeader(__int64 a1, struct _NET_BUFFER *a2, _BYTE *a3)
{
  char Storage; // [rsp+50h] [rbp+18h] BYREF
  int v5; // [rsp+51h] [rbp+19h]
  __int16 v6; // [rsp+55h] [rbp+1Dh]
  char v7; // [rsp+57h] [rbp+1Fh]

  Storage = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  *a3 = *(_BYTE *)NdisGetDataBuffer(a2, 8u, &Storage, 1u, 0);
  NetioAdvanceNetBuffer(a2, 8u);
}
