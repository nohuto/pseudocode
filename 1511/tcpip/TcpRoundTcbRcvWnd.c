/*
 * XREFs of TcpRoundTcbRcvWnd @ 0x1C01262FC
 * Callers:
 *     TcpTcbApplyRcvScaleFactor @ 0x1C011B8A8 (TcpTcbApplyRcvScaleFactor.c)
 *     TcpInitiateOffload @ 0x1C01285F4 (TcpInitiateOffload.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpRoundTcbRcvWnd(__int64 a1)
{
  unsigned int v1; // r10d
  __int64 v2; // r8
  unsigned int v3; // r9d
  __int64 v4; // rax

  v1 = 0xFFFF << *(_BYTE *)(a1 + 577);
  v2 = *(unsigned int *)(a1 + 168);
  if ( (_DWORD)v2 )
  {
    v3 = *(_DWORD *)(a1 + 536) / (unsigned int)v2;
    if ( v3 >= 4 )
    {
      if ( *(_DWORD *)(a1 + 536) == v3 * (_DWORD)v2 )
        v4 = *(unsigned int *)(a1 + 536);
      else
        v4 = ++v3 * v2;
    }
    else
    {
      v4 = (unsigned int)(4 * v2);
    }
    if ( v4 > v1 )
    {
      if ( v1 == v3 * (_DWORD)v2 )
        LODWORD(v4) = 0xFFFF << *(_BYTE *)(a1 + 577);
      else
        LODWORD(v4) = v2 * (v1 / (unsigned int)v2);
    }
    *(_DWORD *)(a1 + 536) = v4;
  }
}
