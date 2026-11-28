/*
 * XREFs of TcpMppSetAllParameters @ 0x1C0094E54
 * Callers:
 *     TcpSecuritySetAllParameters @ 0x1C0094DF4 (TcpSecuritySetAllParameters.c)
 *     TcpSetAllSecurityParameters @ 0x1C011A5F0 (TcpSetAllSecurityParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpMppSetAllParameters(__int64 a1, char a2)
{
  int v2; // eax
  char v4; // r8
  bool v5; // zf
  bool v6; // cl
  __int64 result; // rax
  int v8; // ecx

  v2 = *(_DWORD *)(a1 + 4);
  v4 = 1;
  if ( v2 != -1 )
  {
    if ( v2 == 2 )
      v5 = InetWorkstationSku == 0;
    else
      v5 = v2 == 1;
    _InterlockedExchange(&dword_1C01CF070, v5);
    v6 = !v5 && !a2;
    dword_1C01CF0D8 ^= ((unsigned __int8)dword_1C01CF0D8 ^ (unsigned __int8)(2 * v6)) & 2;
  }
  result = *(unsigned int *)(a1 + 8);
  if ( (_DWORD)result != -1 )
  {
    _InterlockedExchange(&dword_1C01CF074, result == 1);
    if ( (_DWORD)result == 1 || a2 )
      v4 = 0;
    v8 = ((unsigned __int8)dword_1C01CF0D8 ^ (unsigned __int8)(8 * v4)) & 8;
    result = v8 ^ (unsigned int)dword_1C01CF0D8;
    dword_1C01CF0D8 ^= v8;
  }
  return result;
}
