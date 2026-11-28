/*
 * XREFs of ?ParseVersionField@ReservedForLocalUse@@YAJGPEBGPEAGPEAI@Z @ 0x180015378
 * Callers:
 *     ?ParseVersion@ReservedForLocalUse@@YAJPEBGPEAUPACKAGE_VERSION@@@Z @ 0x1800152F8 (-ParseVersion@ReservedForLocalUse@@YAJPEBGPEAUPACKAGE_VERSION@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReservedForLocalUse::ParseVersionField(
        ReservedForLocalUse *this,
        char *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  unsigned int v4; // r11d
  char *v5; // r10
  int v6; // eax

  v4 = 0;
  v5 = a2;
  if ( *(_WORD *)a2 == (_WORD)this )
  {
LABEL_6:
    *a3 = v4;
    *(_DWORD *)a4 = ((v5 - a2) >> 1) + 1;
    return 0LL;
  }
  else
  {
    while ( (__int64)((v5 - a2) & 0xFFFFFFFFFFFFFFFEuLL) < 10 && (unsigned __int16)(*(_WORD *)v5 - 48) <= 9u )
    {
      v6 = *(unsigned __int16 *)v5;
      v5 += 2;
      v4 = v6 + 2 * (5 * v4 - 24);
      if ( *(_WORD *)v5 == (_WORD)this )
      {
        if ( v4 <= 0xFFFF )
          goto LABEL_6;
        return 87LL;
      }
    }
    return 87LL;
  }
}
