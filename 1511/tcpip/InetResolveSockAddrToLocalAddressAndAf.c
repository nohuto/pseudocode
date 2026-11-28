/*
 * XREFs of InetResolveSockAddrToLocalAddressAndAf @ 0x1C0029B54
 * Callers:
 *     TcpSetConnectionObject @ 0x1C002A24C (TcpSetConnectionObject.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00663E0 (TcpCreateListenerWorkQueueRoutine.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C009F0B0 (RawBindEndpointRequestInspectComplete.c)
 *     TcpGetTcbConnectionParameters @ 0x1C01151D8 (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     InetResolveSockAddrToAf @ 0x1C0029C8C (InetResolveSockAddrToAf.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C007C2C4 (InetFindAndReferenceLocalAddressAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall InetResolveSockAddrToLocalAddressAndAf(
        int a1,
        __int64 a2,
        int *a3,
        int a4,
        SOCKADDR_IN6 *a,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        __int64 *a9)
{
  __int64 *v9; // r12
  int v12; // ebx
  __int64 v13; // rsi
  ULONG sin6_scope_id; // ebx
  void *p_sin6_addr; // rdi
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  bool v19; // zf
  __int64 v21; // rcx
  ADDRESS_FAMILY sin6_family; // cx
  _DWORD *Byte; // rax
  int v24; // r8d
  ULONG v25; // eax
  __int64 v26; // rax
  _QWORD v27[6]; // [rsp+50h] [rbp-30h] BYREF

  v9 = a9;
  *a9 = 0LL;
  v12 = InetResolveSockAddrToAf(a1, a2, (int)a3, a4, a, (__int64)&a9, a7, a6, (__int64)a8);
  if ( v12 >= 0 )
  {
    if ( (_BYTE)a9 )
    {
      *v9 = 0LL;
      return 0;
    }
    v13 = *a8;
    if ( *a8 == a2 )
    {
      if ( a->sin6_family == 23 )
        sin6_scope_id = a->sin6_scope_id;
      else
        sin6_scope_id = 0;
      if ( a->sin6_family == 23 )
        p_sin6_addr = &a->sin6_addr;
      else
        p_sin6_addr = &a->sin6_flowinfo;
      memset(&v27[1], 0, 0x28uLL);
      v27[0] = *(_QWORD *)(v13 + 40);
      if ( a3 )
        v27[1] = a3;
      else
        LODWORD(v27[2]) = 0;
      v16 = *(_QWORD *)(v13 + 48);
      v27[5] = p_sin6_addr;
      LODWORD(v27[4]) = sin6_scope_id;
      v17 = (*(__int64 (__fastcall **)(_QWORD *))(v16 + 176))(v27);
      v18 = v27[3];
      if ( v17 < 0 )
        v18 = 0LL;
      *v9 = v18;
      v19 = v18 == 0;
    }
    else
    {
      sin6_family = a->sin6_family;
      Byte = a->sin6_addr.u.Byte;
      v24 = *a3;
      if ( a->sin6_family != 23 )
        Byte = &a->sin6_flowinfo;
      LODWORD(a9) = Byte[3];
      if ( sin6_family == 23 )
        v25 = a->sin6_scope_id;
      else
        v25 = 0;
      v26 = InetFindAndReferenceLocalAddressAf(v13, 0, v24, (unsigned int)&a9, v25);
      *v9 = v26;
      v19 = v26 == 0;
    }
    if ( !v19 )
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
