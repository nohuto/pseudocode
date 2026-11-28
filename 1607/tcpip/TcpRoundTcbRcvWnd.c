/*
 * XREFs of TcpRoundTcbRcvWnd @ 0x1C001DCFC
 * Callers:
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C00010D4 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C007BB00 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     TcpTcbApplyRcvScaleFactor @ 0x1C01214E8 (TcpTcbApplyRcvScaleFactor.c)
 *     TcpInitiateOffload @ 0x1C012ED1C (TcpInitiateOffload.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpRoundTcbRcvWnd(__int64 a1)
{
  unsigned int v1; // r10d
  unsigned int v2; // r8d
  unsigned int v3; // r9d
  signed __int64 v4; // rax

  v1 = 0xFFFF << *(_BYTE *)(a1 + 585);
  v2 = *(_DWORD *)(a1 + 164);
  if ( v2 )
  {
    v3 = *(_DWORD *)(a1 + 544) / v2;
    if ( v3 < 4 )
    {
      v4 = 4 * v2;
    }
    else if ( *(_DWORD *)(a1 + 544) == v3 * v2 )
    {
      v4 = *(unsigned int *)(a1 + 544);
    }
    else
    {
      v4 = ++v3 * (unsigned __int64)v2;
    }
    if ( v4 > v1 )
    {
      if ( v1 == v3 * v2 )
        LODWORD(v4) = 0xFFFF << *(_BYTE *)(a1 + 585);
      else
        LODWORD(v4) = v2 * (v1 / v2);
    }
    *(_DWORD *)(a1 + 544) = v4;
  }
}
