/*
 * XREFs of IppRefreshAddressLifetimes @ 0x1C0088BC4
 * Callers:
 *     IppReconnectAddresses @ 0x1C0085E84 (IppReconnectAddresses.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0086DBC (IppHandleAddressLifetimeTimeout.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00A53C8 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00A8360 (IppCreateLocalTemporaryAddress.c)
 * Callees:
 *     IppTraceAddressLifetimes @ 0x1C0088C48 (IppTraceAddressLifetimes.c)
 */

__int64 __fastcall IppRefreshAddressLifetimes(int a1, _DWORD *a2)
{
  unsigned int v2; // r11d
  int v3; // eax
  int v4; // ebx
  unsigned int v6; // r9d
  int v7; // ecx

  v2 = a2[36];
  v3 = 0;
  v4 = a2[37];
  v6 = a2[35];
  if ( v2 == -1 )
  {
    v7 = -1;
  }
  else if ( a1 - v4 >= v2 )
  {
    v7 = 0;
  }
  else
  {
    v7 = v2 - (a1 - v4);
  }
  a2[36] = v7;
  if ( v6 == -1 )
  {
    v3 = -1;
  }
  else if ( a1 - v4 < v6 )
  {
    v3 = v6 - (a1 - v4);
  }
  a2[35] = v3;
  a2[37] = a1;
  return IppTraceAddressLifetimes(a1, (_DWORD)a2, v4, v6, v2);
}
