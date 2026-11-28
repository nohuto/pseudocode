/*
 * XREFs of TcpMppSetAllParameters @ 0x1C00ABB18
 * Callers:
 *     TcpSecuritySetAllParameters @ 0x1C00ABAB0 (TcpSecuritySetAllParameters.c)
 *     TcpSetAllSecurityParameters @ 0x1C0118C60 (TcpSetAllSecurityParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpMppSetAllParameters(__int64 a1, char a2)
{
  __int64 result; // rax
  int v3; // r8d
  int v4; // r9d
  bool v5; // zf
  int v6; // ecx

  result = *(unsigned int *)(a1 + 4);
  v3 = 0;
  if ( (_DWORD)result != -1 )
  {
    v4 = 2;
    if ( (_DWORD)result == 2 )
      v5 = InetWorkstationSku == 0;
    else
      v5 = (_DWORD)result == 1;
    _InterlockedExchange(&dword_1C01E40D0, v5);
    if ( v5 || a2 )
      v4 = 0;
    result = v4 | dword_1C01E4138 & 0xFFFFFFFD;
    dword_1C01E4138 = v4 | dword_1C01E4138 & 0xFFFFFFFD;
  }
  v6 = *(_DWORD *)(a1 + 8);
  if ( v6 != -1 )
  {
    _InterlockedExchange(&dword_1C01E40D4, v6 == 1);
    if ( v6 != 1 && !a2 )
      v3 = 8;
    result = v3 | dword_1C01E4138 & 0xFFFFFFF7;
    dword_1C01E4138 = v3 | dword_1C01E4138 & 0xFFFFFFF7;
  }
  return result;
}
