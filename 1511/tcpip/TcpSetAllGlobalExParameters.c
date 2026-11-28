/*
 * XREFs of TcpSetAllGlobalExParameters @ 0x1C0115860
 * Callers:
 *     <none>
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0006E10 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     TcpUpdateGlobalExParameters @ 0x1C0115E48 (TcpUpdateGlobalExParameters.c)
 *     TcpValidateGlobalExParameters @ 0x1C0115FB8 (TcpValidateGlobalExParameters.c)
 */

__int64 __fastcall TcpSetAllGlobalExParameters(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  unsigned __int16 v5; // dx
  __int64 v6; // r11
  __int64 v7; // r8

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0;
  if ( !v1 || v1 == 2 )
  {
    if ( *(_DWORD *)(a1 + 24) < 2u )
      return 3221225507LL;
    v5 = **(_WORD **)(a1 + 16);
    if ( v5 != 2 && v5 != 23 )
      return 3221225485LL;
    v6 = InetFindAndReferenceAf((__int64)&TcpInetTransport, v5);
    if ( !v6 )
      return 2147483674LL;
    if ( *(_DWORD *)(a1 + 40) >= 0xCu )
    {
      if ( (unsigned __int8)TcpValidateGlobalExParameters(*(_QWORD *)(a1 + 32)) )
        TcpUpdateGlobalExParameters(v6, v7);
      else
        v2 = -1073741811;
    }
    InetDereferenceAf(v6);
  }
  else
  {
    v2 = -1073741811;
    if ( (unsigned int)(v1 - 3) <= 1 )
      return (unsigned int)-1073741822;
  }
  return v2;
}
