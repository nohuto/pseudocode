/*
 * XREFs of IPsecDoesFwdStateMatchPkt @ 0x1C0221CFC
 * Callers:
 *     IPsecGetFwdStateEntry @ 0x1C0222204 (IPsecGetFwdStateEntry.c)
 * Callees:
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 */

__int64 __fastcall IPsecDoesFwdStateMatchPkt(__int64 a1, __int64 a2)
{
  char v4; // cl
  int v5; // edx
  char v6; // al
  bool v7; // zf

  if ( memcmp((const void *)a1, (const void *)(a2 + 216), 0x40uLL) )
    return 0LL;
  v4 = *(_BYTE *)(a1 + 56);
  if ( v4 == 1 || v4 == 58 )
  {
    v5 = *(_DWORD *)(a1 + 80);
    if ( (v5 || (*(_DWORD *)(a2 + 288) & 1) == 0) && (v5 != 1 || (*(_DWORD *)(a2 + 288) & 1) != 0) )
    {
      if ( *(_BYTE *)(a2 + 284) != *(_BYTE *)(a1 + 68) || *(_BYTE *)(a2 + 285) != *(_BYTE *)(a1 + 69) )
        return 0LL;
    }
    else
    {
      v6 = *(_BYTE *)(a2 + 284);
      if ( v4 == 1 )
      {
        switch ( v6 )
        {
          case 10:
            v7 = *(_BYTE *)(a1 + 68) == 9;
            break;
          case 8:
            v7 = *(_BYTE *)(a1 + 68) == 0;
            break;
          case 13:
            v7 = *(_BYTE *)(a1 + 68) == 14;
            break;
          case 17:
            v7 = *(_BYTE *)(a1 + 68) == 18;
            break;
          default:
            return 0LL;
        }
      }
      else
      {
        switch ( v6 )
        {
          case -123:
            v7 = *(_BYTE *)(a1 + 68) == 0x86;
            break;
          case -121:
            v7 = *(_BYTE *)(a1 + 68) == 0x88;
            break;
          case -128:
            v7 = *(_BYTE *)(a1 + 68) == 0x81;
            break;
          default:
            return 0LL;
        }
      }
      if ( !v7 )
        return 0LL;
    }
  }
  return 1LL;
}
