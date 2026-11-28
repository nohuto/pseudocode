/*
 * XREFs of TcpUpdateRtoTcbSend @ 0x1C00ADA5C
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C006679C (TcpEnqueueTcbSack.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpUpdateRtoTcbSend(_DWORD *a1, int a2)
{
  int v2; // r8d
  unsigned int v5; // edx
  int v6; // r10d
  int v7; // ecx
  __int64 result; // rax
  int v9; // r8d

  v2 = a1[153];
  if ( (v2 & 1) != 0 )
  {
    v5 = a1[133];
    v6 = a2 - (a1[132] >> 3);
    a1[132] += v6;
    v7 = -v6;
    if ( v6 >= 0 )
      v7 = v6;
    result = v5 >> 2;
    a1[133] = v5 + v7 - result;
  }
  else
  {
    v9 = v2 | 1;
    a1[132] = 8 * a2;
    a1[133] = 2 * a2;
    a1[153] = v9;
    result = v9 & 0x7000000;
    if ( (unsigned int)result < 0x7000000 )
    {
      result = v9 & 0xE00000;
      if ( (unsigned int)result < 0xE00000 )
      {
        result = v9 ^ (v9 ^ ((v9 & 0xFFE00000) + 0x200000)) & 0xE00000;
        a1[153] = result;
      }
    }
  }
  return result;
}
