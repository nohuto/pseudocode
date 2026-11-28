/*
 * XREFs of InetResolveSockAddrToLocalAddressAndAf @ 0x1C00A3E1C
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047A70 (TcpCreateListenerWorkQueueRoutine.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C00A3B40 (RawBindEndpointRequestInspectComplete.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0118208 (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     InetResolveSockAddrToAf @ 0x1C004E064 (InetResolveSockAddrToAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0078B04 (InetFindAndReferenceLocalAddressAf.c)
 */

__int64 __fastcall InetResolveSockAddrToLocalAddressAndAf(
        __int64 a1,
        __int64 a2,
        int *a3,
        char a4,
        SOCKADDR_IN6 *a5,
        _WORD *a6,
        _BYTE *a7,
        __int64 *a8,
        __int64 *a9)
{
  __int64 *v10; // r14
  int v12; // ebx
  __int64 v14; // r10
  int sin6_scope_id; // eax
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 **v18; // r9
  int v19; // r8d
  __int64 v20; // rax
  __int64 v21; // rcx
  bool v22; // zf
  __int64 v23; // rax

  v10 = a9;
  *a9 = 0LL;
  v12 = InetResolveSockAddrToAf(a1, a2, (__int64)a3, a4, a5, (bool *)&a9, a7, a6, a8);
  if ( v12 >= 0 )
  {
    if ( (_BYTE)a9 )
    {
      *v10 = 0LL;
      return 0;
    }
    v14 = *a8;
    if ( *a8 == a2 )
    {
      if ( a5->sin6_family == 23 )
        sin6_scope_id = a5->sin6_scope_id;
      else
        sin6_scope_id = 0;
      v16 = 4LL;
      v17 = (__int64)a3;
      if ( a5->sin6_family == 23 )
        v16 = 8LL;
      v18 = (__int64 **)((char *)a5 + v16);
      v19 = 0;
    }
    else
    {
      v22 = a5->sin6_family == 23;
      v23 = 16LL;
      v19 = *a3;
      if ( a5->sin6_family == 23 )
        v23 = 20LL;
      LODWORD(a9) = *(_DWORD *)((char *)&a5->sin6_family + v23);
      if ( v22 )
        sin6_scope_id = a5->sin6_scope_id;
      else
        sin6_scope_id = 0;
      v18 = &a9;
      v17 = 0LL;
    }
    v20 = InetFindAndReferenceLocalAddressAf(v14, v17, v19, (__int64)v18, sin6_scope_id);
    *v10 = v20;
    if ( v20 )
      return 0;
    v12 = -1073741305;
  }
  v21 = *a8;
  if ( *a8 )
  {
    if ( v21 != a2 )
      InetDereferenceAf(v21);
    *a8 = 0LL;
  }
  return (unsigned int)v12;
}
