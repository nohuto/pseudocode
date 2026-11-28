/*
 * XREFs of OlmQueryResetOption @ 0x1C0126620
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C011D3CC (TcpActivateDelegatedTcb.c)
 *     TcpCopyCachedState @ 0x1C012E8B8 (TcpCopyCachedState.c)
 * Callees:
 *     <none>
 */

char __fastcall OlmQueryResetOption(__int64 a1, int a2, int a3)
{
  __int64 v3; // r10
  char v4; // r9
  __int16 v5; // ax
  __int16 v6; // cx
  char v7; // r9

  v3 = *(_QWORD *)(a1 + 672);
  v4 = 0;
  if ( a2 != 0xFFFF )
  {
    if ( a2 == 65532 )
    {
      if ( a3 != -1744830460 )
        return v4;
    }
    else
    {
      if ( a2 != 6 )
        return v4;
      if ( a3 != 3 )
      {
        if ( a3 == 5 )
        {
          v4 = (*(_WORD *)(v3 + 84) & 2) != 0;
          *(_WORD *)(v3 + 84) &= ~2u;
        }
        return v4;
      }
    }
LABEL_10:
    v5 = *(_WORD *)(v3 + 84);
    v6 = -2;
    v7 = v5;
    goto LABEL_11;
  }
  if ( a3 == 8 )
    goto LABEL_10;
  if ( a3 == 4098 )
  {
    v5 = *(_WORD *)(v3 + 84);
    v6 = -5;
    v7 = (unsigned __int8)v5 >> 2;
LABEL_11:
    v4 = v7 & 1;
    *(_WORD *)(v3 + 84) = v6 & v5;
  }
  return v4;
}
