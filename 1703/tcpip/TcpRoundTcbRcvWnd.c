/*
 * XREFs of TcpRoundTcbRcvWnd @ 0x1C00A1F08
 * Callers:
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C00A1C68 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C00BE344 (TcpIncreaseRttRestrictedTcbRcvWnd.c)
 *     TcpTcbApplyRcvScaleFactor @ 0x1C011FBEC (TcpTcbApplyRcvScaleFactor.c)
 *     TcpInitiateOffload @ 0x1C012D070 (TcpInitiateOffload.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpRoundTcbRcvWnd(__int64 a1)
{
  unsigned int v2; // r10d
  __int64 v3; // r8
  unsigned int v4; // ecx
  unsigned int v5; // r9d
  __int64 v6; // rax

  v2 = 0xFFFF << *(_BYTE *)(a1 + 609);
  v3 = *(unsigned int *)(a1 + 164);
  if ( (_DWORD)v3 )
  {
    v4 = *(_DWORD *)(a1 + 568);
    v5 = *(_DWORD *)(a1 + 568) / (unsigned int)v3;
    if ( v5 < 4 )
    {
      v6 = (unsigned int)(4 * v3);
    }
    else if ( v4 == v5 * (_DWORD)v3 )
    {
      v6 = v4;
    }
    else
    {
      v6 = ++v5 * v3;
    }
    if ( v6 > v2 )
    {
      if ( v2 == v5 * (_DWORD)v3 )
        LODWORD(v6) = v2;
      else
        LODWORD(v6) = v3 * (v2 / (unsigned int)v3);
    }
    *(_DWORD *)(a1 + 568) = v6;
  }
}
