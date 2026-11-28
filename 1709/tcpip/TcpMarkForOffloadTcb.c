/*
 * XREFs of TcpMarkForOffloadTcb @ 0x1C0125580
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C00593D0 (TcpLeaveTcbDelivery.c)
 *     TcpInitiateOffload @ 0x1C0133748 (TcpInitiateOffload.c)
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
    v2 = *(_BYTE **)(a1 + 376);
    *v2 |= 8u;
  }
  else if ( (v1 & 0x1000000) != 0 )
  {
    *(_DWORD *)(a1 + 116) = v1 & 0xFFFFDFFF;
    v2 = *(_BYTE **)(a1 + 480);
    **(_BYTE **)v2 |= 8u;
  }
  else
  {
    LODWORD(v2) = v1 | 0x2000;
    *(_DWORD *)(a1 + 116) = (_DWORD)v2;
  }
  return (int)v2;
}
