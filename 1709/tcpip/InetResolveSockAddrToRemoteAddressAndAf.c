/*
 * XREFs of InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0069678
 * Callers:
 *     RawSendMessages @ 0x1C00657D4 (RawSendMessages.c)
 *     TcpSetConnectionObject @ 0x1C0068E20 (TcpSetConnectionObject.c)
 *     TcpGetTcbConnectionParameters @ 0x1C011EBE8 (TcpGetTcbConnectionParameters.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C01230C0 (TcpAcquireAndInspectWildcardPort.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C01B1EF8 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C009CC58 (InetFindAndReferenceAf.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C009F7E8 (IN6_IS_ADDR_V4MAPPED.c)
 */

__int64 __fastcall InetResolveSockAddrToRemoteAddressAndAf(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        char a5,
        __int16 *a6,
        __int64 *a7,
        _QWORD *a8)
{
  char v9; // r8
  _WORD *v10; // r8
  BOOLEAN v11; // al
  __int64 *v12; // rdx
  __int64 v13; // rcx
  _WORD *v14; // rcx
  __int16 v16; // r10
  __int64 v17; // r11
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax

  if ( a2 )
  {
    v9 = a5;
    if ( !a3 || a5 )
    {
      v16 = *a6;
      if ( *a6 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a6 + 4)) )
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
        v19 = 20LL;
        v20 = 16LL;
      }
      else
      {
        if ( v9 || *(_WORD *)(a4 + 24) != v16 )
        {
          v12 = a7;
          *a7 = 0LL;
          return *v12 == 0 ? 0xC0000207 : 0;
        }
        v12 = a7;
        v19 = 8LL;
        *a7 = a4;
        v20 = 4LL;
      }
      if ( *a6 != 23 )
        v19 = v20;
      v14 = (__int16 *)((char *)a6 + v19);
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
      v13 = 4LL;
      if ( *v10 != 23 )
        v13 = 2LL;
      v14 = &v10[v13];
    }
    *a8 = v14;
    return *v12 == 0 ? 0xC0000207 : 0;
  }
  return 3221225488LL;
}
