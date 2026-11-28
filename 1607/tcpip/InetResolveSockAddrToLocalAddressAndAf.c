/*
 * XREFs of InetResolveSockAddrToLocalAddressAndAf @ 0x1C0080E6C
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1C0080FD0 (RawBindEndpointRequestInspectComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00869C0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0119C94 (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     InetResolveSockAddrToAf @ 0x1C0080F10 (InetResolveSockAddrToAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0091350 (InetFindAndReferenceLocalAddressAf.c)
 */

__int64 __fastcall InetResolveSockAddrToLocalAddressAndAf(
        int a1,
        __int64 a2,
        int *a3,
        int a4,
        SOCKADDR_IN6 *a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        __int64 *a9)
{
  __int64 *v10; // r14
  int v12; // ebx
  __int64 v14; // rcx
  ADDRESS_FAMILY sin6_family; // dx
  ULONG sin6_scope_id; // eax
  __int64 **v17; // r9
  int v18; // r8d
  int v19; // edx
  __int64 v20; // rax
  __int64 v21; // rcx
  _DWORD *Byte; // rax

  v10 = a9;
  *a9 = 0LL;
  v12 = InetResolveSockAddrToAf(a1, a2, (int)a3, a4, a5, (__int64)&a9, a7, a6, (__int64)a8);
  if ( v12 >= 0 )
  {
    if ( (_BYTE)a9 )
    {
      *v10 = 0LL;
      return 0;
    }
    v14 = *a8;
    sin6_family = a5->sin6_family;
    if ( *a8 == a2 )
    {
      if ( sin6_family == 23 )
        sin6_scope_id = a5->sin6_scope_id;
      else
        sin6_scope_id = 0;
      LODWORD(v17) = (_DWORD)a5 + 8;
      if ( sin6_family != 23 )
        LODWORD(v17) = (_DWORD)a5 + 4;
      v18 = 0;
      v19 = (int)a3;
    }
    else
    {
      v18 = *a3;
      Byte = a5->sin6_addr.u.Byte;
      if ( sin6_family != 23 )
        Byte = &a5->sin6_flowinfo;
      LODWORD(a9) = Byte[3];
      if ( sin6_family == 23 )
        sin6_scope_id = a5->sin6_scope_id;
      else
        sin6_scope_id = 0;
      v17 = &a9;
      v19 = 0;
    }
    v20 = InetFindAndReferenceLocalAddressAf(v14, v19, v18, (_DWORD)v17, sin6_scope_id);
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
