/*
 * XREFs of InetInspectSocketPropertyValue @ 0x1C0096A80
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C005F964 (TcpSetSockOptEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x1C0062DA4 (UdpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C0082BC0 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C0084A04 (TcpSetSockOptListener.c)
 * Callees:
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C014A4B8 (WfpAlepReauthorizeOrReclassifyListen.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C014A660 (WfpAlepReauthorizeOrReclassifyPort.c)
 */

__int64 __fastcall InetInspectSocketPropertyValue(__int64 a1, int *a2, unsigned __int64 a3)
{
  int v3; // r9d
  __int64 v5; // rdx
  int v6; // eax
  int v7; // eax
  unsigned int v9; // r8d
  __int64 v10; // r8

  v3 = 4;
  if ( a3 < 4 )
    return 3221225485LL;
  LODWORD(v5) = 0;
  if ( !a2 )
    return 3221225485LL;
  v6 = *a2;
  if ( v6 != 10 )
  {
    if ( v6 == 20 || v6 == 30 )
      goto LABEL_5;
    if ( v6 == -1 )
    {
      v3 = 0;
      goto LABEL_5;
    }
    return 3221225485LL;
  }
  v3 = 2;
LABEL_5:
  if ( (*(_DWORD *)(a1 + 32) & 0x2000) != 0 )
  {
    v9 = v3 | *(_DWORD *)(a1 + 468) & 0xFFFFFFF9;
    if ( *(_DWORD *)(a1 + 468) != v9 )
    {
      *(_DWORD *)(a1 + 468) = v9;
      _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x800u);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 468) |= v3;
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x2000u);
  }
  v7 = *(_DWORD *)(a1 + 36);
  if ( (v7 & 0x20) != 0 )
  {
    if ( (v7 & 0x10) != 0 )
      v5 = *(_QWORD *)(a1 + 432);
    WfpAlepReauthorizeOrReclassifyListen(a1, v5, 1);
  }
  else if ( (v7 & 0x40) != 0 )
  {
    if ( (v7 & 0x10) != 0 )
      v10 = *(_QWORD *)(a1 + 432);
    else
      LODWORD(v10) = 0;
    WfpAlepReauthorizeOrReclassifyPort(a1, *(unsigned __int16 *)(a1 + 40), v10, *(unsigned __int16 *)(a1 + 42), 0LL, 1);
  }
  return 0LL;
}
