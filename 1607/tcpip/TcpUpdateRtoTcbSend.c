/*
 * XREFs of TcpUpdateRtoTcbSend @ 0x1C011C45C
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C0009C50 (TcpEnqueueTcbSack.c)
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpUpdateRtoTcbSend(_DWORD *a1, int a2)
{
  int v3; // ecx
  int v4; // edx
  __int64 result; // rax
  int v6; // ecx

  v3 = a1[147];
  if ( (v3 & 1) != 0 )
  {
    v4 = a2 - (a1[126] >> 3);
    a1[126] += v4;
    if ( v4 < 0 )
      v4 = -v4;
    result = a1[127] >> 2;
    a1[127] = v4 + a1[127] - result;
  }
  else
  {
    v6 = v3 | 1;
    a1[126] = 8 * a2;
    a1[127] = 2 * a2;
    a1[147] = v6;
    result = v6 & 0x70000000;
    if ( (unsigned int)result < 0x70000000 )
    {
      result = v6 & 0xE000000;
      if ( (unsigned int)result < 0xE000000 )
      {
        result = v6 ^ (v6 ^ ((v6 & 0xFE000000) + 0x2000000)) & 0xE000000;
        a1[147] = result;
      }
    }
  }
  return result;
}
