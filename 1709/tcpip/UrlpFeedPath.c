/*
 * XREFs of UrlpFeedPath @ 0x1C022071C
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1C021FDAC (RtlCanonicalizeUrl.c)
 * Callees:
 *     UrlpAcceptChar @ 0x1C0220264 (UrlpAcceptChar.c)
 *     UrlpFixupPostAcceptChar @ 0x1C0220A40 (UrlpFixupPostAcceptChar.c)
 */

__int64 __fastcall UrlpFeedPath(__int64 a1)
{
  _WORD *v1; // rbx
  _WORD *v3; // rbp
  __int16 v4; // ax
  __int16 v5; // r14
  _WORD *v6; // rdx
  int v7; // ecx
  __int16 v8; // ax
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // si
  __int64 result; // rax

  v1 = *(_WORD **)(a1 + 8);
  v3 = *(_WORD **)(a1 + 16);
  if ( v1 == v3 )
    return 0LL;
  v4 = *v1;
  if ( *v1 == 63 || v4 == 35 )
    return 0LL;
  v5 = *(_WORD *)(a1 + 48);
  do
  {
    v6 = v1;
    if ( v4 == 46 )
    {
      ++v1;
      v7 = 1;
      if ( v1 == v3 )
        break;
      if ( *v1 == 46 )
      {
        ++v1;
        v7 = 2;
      }
      if ( v1 == v3 )
        goto LABEL_15;
      v8 = *v1;
      if ( *v1 == 63 || v8 == 35 )
        goto LABEL_15;
      if ( v8 == 92 || v8 == 47 )
      {
        ++v1;
LABEL_15:
        if ( v7 == 2 )
        {
          v9 = *(_WORD *)(a1 + 48) - 2;
          if ( v9 > (unsigned __int16)(v5 - 1) )
          {
            do
            {
              if ( *(_WORD *)(*(_QWORD *)(a1 + 40) + 2LL * v9) == 47 )
                break;
              --v9;
            }
            while ( v9 > (unsigned __int16)(v5 - 1) );
            *(_WORD *)(a1 + 48) = v9 + 1;
          }
        }
        goto LABEL_32;
      }
    }
    v1 = v6;
    if ( *v6 == 47 || *v6 == 92 )
    {
      v1 = v6 + 1;
    }
    else
    {
      if ( v6 != v3 )
      {
        do
        {
          v10 = *v1;
          if ( *v1 == 35 )
            break;
          if ( v10 == 63 )
            break;
          ++v1;
          UrlpAcceptChar(v10, a1);
          if ( v10 == 47 )
            break;
        }
        while ( v10 != 92 && v1 != v3 );
      }
      UrlpFixupPostAcceptChar(a1);
      result = *(unsigned int *)(a1 + 4);
      if ( (int)result < 0 )
        return result;
    }
LABEL_32:
    if ( v1 == v3 )
      break;
    v4 = *v1;
    if ( *v1 == 35 )
      break;
  }
  while ( v4 != 63 );
  *(_QWORD *)(a1 + 8) = v1;
  return 0LL;
}
