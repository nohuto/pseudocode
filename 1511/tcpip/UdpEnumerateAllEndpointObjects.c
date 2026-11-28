/*
 * XREFs of UdpEnumerateAllEndpointObjects @ 0x1C007FBF0
 * Callers:
 *     <none>
 * Callees:
 *     UdpCountEndpoints @ 0x1C007FC58 (UdpCountEndpoints.c)
 *     UdpEnumerateEndpoints @ 0x1C007FCBC (UdpEnumerateEndpoints.c)
 */

__int64 __fastcall UdpEnumerateAllEndpointObjects(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  _DWORD *v3; // rdi
  __int64 v4; // r8
  int v5; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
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
  v4 = *(unsigned int *)(a1 + 88);
  if ( (_DWORD)v4 )
  {
    v7 = *(_QWORD *)(a1 + 72);
    v8 = a1 + 88;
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
