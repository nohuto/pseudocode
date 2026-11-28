/*
 * XREFs of Ipv6pValidateHopByHopOptionsForSend @ 0x1C01850D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6pValidateHopByHopOptionsForSend(__int64 a1, unsigned int a2, _WORD *a3, _WORD *a4, _BYTE *a5)
{
  unsigned int v7; // ecx
  unsigned int v8; // eax
  _BYTE *v9; // r10
  unsigned int v10; // ecx
  __int64 v11; // r8
  int v12; // eax

  *a5 = 0;
  *a3 = 0;
  if ( !a2 )
  {
    *a4 = 0;
    return 0LL;
  }
  v7 = a2 - 2;
  if ( a2 - 2 <= 0x7FE )
  {
    v8 = (unsigned __int16)(8 * (*(unsigned __int8 *)(a1 + 1) + 1));
    *a4 = v8;
    if ( a2 >= v8 )
    {
      v9 = (_BYTE *)(a1 + 2);
      while ( v7 )
      {
        if ( *v9 )
        {
          if ( v7 < 2 )
            return 3221225485LL;
          v10 = v7 - 2;
          v11 = (unsigned __int8)v9[1];
          if ( v10 < (unsigned int)v11 || *v9 == 0xC2 )
            return 3221225485LL;
          v12 = (unsigned __int8)v9[1];
          v9 += v11 + 2;
          v7 = v10 - v12;
        }
        else
        {
          ++v9;
          --v7;
        }
      }
      return 0LL;
    }
  }
  return 3221225485LL;
}
