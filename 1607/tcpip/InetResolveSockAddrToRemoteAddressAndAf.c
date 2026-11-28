/*
 * XREFs of InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0057F6C
 * Callers:
 *     TcpSetConnectionObject @ 0x1C00576DC (TcpSetConnectionObject.c)
 *     RawSendMessages @ 0x1C0081910 (RawSendMessages.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0119C94 (TcpGetTcbConnectionParameters.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011D17C (TcpAcquireAndInspectWildcardPort.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C0195C30 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0057674 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x1C00889AC (InetFindAndReferenceAf.c)
 */

__int64 __fastcall InetResolveSockAddrToRemoteAddressAndAf(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        char a5,
        __int16 *a6,
        __int64 *a7,
        __int16 **a8)
{
  char v9; // r8
  _WORD *v10; // r8
  BOOLEAN v11; // al
  __int64 *v12; // rdx
  __int16 *v13; // r8
  __int16 v15; // r10
  __int16 *v16; // rdi
  __int64 v17; // r11
  __int64 v18; // rax
  __int16 *v19; // rbx

  if ( !a2 )
    return 3221225488LL;
  v9 = a5;
  if ( !a3 || a5 )
  {
    v15 = *a6;
    if ( *a6 == 23 && (v16 = a6 + 4, IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a6 + 4))) )
    {
      if ( v9 )
      {
        v12 = a7;
        *a7 = a4;
      }
      else
      {
        v18 = InetFindAndReferenceAf(v17, 2LL);
        v12 = a7;
        *a7 = v18;
      }
      if ( *a6 != 23 )
        v16 = a6 + 2;
      *a8 = v16 + 6;
    }
    else if ( v9 || *(_WORD *)(a4 + 24) != v15 )
    {
      v12 = a7;
      *a7 = 0LL;
    }
    else
    {
      v12 = a7;
      *a7 = a4;
      if ( *a6 == 23 )
        v19 = a6 + 4;
      else
        v19 = a6 + 2;
      *a8 = v19;
    }
  }
  else
  {
    v10 = a6;
    if ( a3 != *a6
      || a3 == 23 && (*a6 != 23 ? (v11 = 0) : (v11 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a6 + 4))), v11) )
    {
      v12 = a7;
      *a7 = 0LL;
    }
    else
    {
      v12 = a7;
      *a7 = a4;
    }
    if ( *v10 == 23 )
      v13 = v10 + 4;
    else
      v13 = v10 + 2;
    *a8 = v13;
  }
  return *v12 == 0 ? 0xC0000207 : 0;
}
