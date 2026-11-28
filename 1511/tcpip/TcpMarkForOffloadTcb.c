/*
 * XREFs of TcpMarkForOffloadTcb @ 0x1C0119EBC
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C0044C80 (TcpLeaveTcbDelivery.c)
 *     TcpInitiateOffload @ 0x1C01285F4 (TcpInitiateOffload.c)
 * Callees:
 *     <none>
 */

int __fastcall TcpMarkForOffloadTcb(__int64 a1)
{
  int v1; // eax
  _BYTE *v2; // rax

  v1 = *(_DWORD *)(a1 + 116);
  if ( (v1 & 0x800000) != 0 )
  {
    *(_DWORD *)(a1 + 116) = v1 & 0xFFFFDFFF;
    v2 = *(_BYTE **)(a1 + 344);
    *v2 |= 8u;
  }
  else if ( (v1 & 0x1000000) != 0 )
  {
    *(_DWORD *)(a1 + 116) = v1 & 0xFFFFDFFF;
    v2 = *(_BYTE **)(a1 + 448);
    **(_BYTE **)v2 |= 8u;
  }
  else
  {
    LODWORD(v2) = v1 | 0x2000;
    *(_DWORD *)(a1 + 116) = (_DWORD)v2;
  }
  return (int)v2;
}
