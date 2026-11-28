/*
 * XREFs of UdpEnumerateAllEndpointObjects @ 0x1C00A4BA0
 * Callers:
 *     <none>
 * Callees:
 *     UdpEnumerateEndpoints @ 0x1C00A3148 (UdpEnumerateEndpoints.c)
 *     UdpCountEndpoints @ 0x1C00A4C10 (UdpCountEndpoints.c)
 */

__int64 __fastcall UdpEnumerateAllEndpointObjects(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  _DWORD *v3; // rdi
  int v4; // r8d
  int v5; // ebx
  __int64 v7; // rdx
  _DWORD *v8; // r9
  __int64 v9; // rcx

  v1 = *(_DWORD *)(a1 + 32);
  if ( !v1 )
    return 3221225474LL;
  v2 = v1 - 1;
  if ( v2 )
  {
    if ( v2 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v3 = (_DWORD *)(a1 + 88);
  v4 = *(_DWORD *)(a1 + 88);
  if ( v4 )
  {
    v7 = *(_QWORD *)(a1 + 72);
    v8 = (_DWORD *)(a1 + 88);
    v9 = *(_QWORD *)(a1 + 16);
    *v3 = 0;
    return UdpEnumerateEndpoints(v9, v7, v4, v8);
  }
  else
  {
    v5 = UdpCountEndpoints(23LL);
    *v3 = UdpCountEndpoints(2LL) + v5;
    return 0LL;
  }
}
