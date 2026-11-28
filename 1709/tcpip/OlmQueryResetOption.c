/*
 * XREFs of OlmQueryResetOption @ 0x1C012CA38
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C0123320 (TcpActivateDelegatedTcb.c)
 *     TcpCopyCachedState @ 0x1C01332C0 (TcpCopyCachedState.c)
 * Callees:
 *     <none>
 */

char __fastcall OlmQueryResetOption(__int64 a1, int a2, int a3)
{
  __int64 v3; // r9
  char v4; // cl
  __int16 v5; // cx
  __int16 v6; // dx
  __int16 v7; // ax

  v3 = *(_QWORD *)(a1 + 696);
  v4 = 0;
  switch ( a2 )
  {
    case 0xFFFF:
      if ( a3 == 8 )
      {
LABEL_3:
        v5 = *(_WORD *)(v3 + 84);
        v6 = -2;
        v7 = v5;
LABEL_13:
        *(_WORD *)(v3 + 84) = v6 & v7;
        return v5 & 1;
      }
      if ( a3 == 4098 )
      {
        v6 = -5;
        v7 = *(_WORD *)(v3 + 84);
        LOBYTE(v5) = (unsigned __int8)v7 >> 2;
        goto LABEL_13;
      }
      break;
    case 0xFFFC:
      if ( a3 == -1744830460 )
        goto LABEL_3;
      break;
    case 6:
      if ( a3 == 3 )
        goto LABEL_3;
      if ( a3 == 5 )
      {
        v6 = -3;
        v7 = *(_WORD *)(v3 + 84);
        LOBYTE(v5) = (unsigned __int8)v7 >> 1;
        goto LABEL_13;
      }
      break;
  }
  return v4;
}
