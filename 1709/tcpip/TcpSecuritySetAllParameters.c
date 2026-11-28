/*
 * XREFs of TcpSecuritySetAllParameters @ 0x1C00B8CFC
 * Callers:
 *     TcpStartSecurityModule @ 0x1C00B8C10 (TcpStartSecurityModule.c)
 *     TcpSetAllSecurityParameters @ 0x1C011F7A0 (TcpSetAllSecurityParameters.c)
 * Callees:
 *     TcpMppSetAllParameters @ 0x1C00B8D64 (TcpMppSetAllParameters.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00B8DEC (TcpUpdateRateLimitingSetting.c)
 */

__int64 __fastcall TcpSecuritySetAllParameters(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  char v3; // si

  v2 = 0;
  v3 = a2;
  if ( *(int *)(a1 + 4) >= 3 || *(int *)(a1 + 8) >= 2 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    if ( *(_BYTE *)a1 != 0xFF )
      TcpUpdateRateLimitingSetting();
    if ( *(_DWORD *)(a1 + 4) != -1 || *(_DWORD *)(a1 + 8) != -1 )
    {
      LOBYTE(a2) = v3;
      TcpMppSetAllParameters(a1, a2);
    }
  }
  return v2;
}
