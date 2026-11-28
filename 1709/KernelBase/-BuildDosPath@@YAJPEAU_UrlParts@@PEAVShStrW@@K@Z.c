/*
 * XREFs of ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18004B020
 * Callers:
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004AE84 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C880 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180060AE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180003088 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x180049814 (-IsDrive@@YAHPEBG@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180049C40 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18004B130 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18004B530 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 */

__int64 __fastcall BuildDosPath(struct _UrlParts *a1, unsigned __int16 **a2, unsigned int a3)
{
  wint_t *v4; // rcx
  _WORD *v7; // rax
  __int64 v8; // rdx
  int v9; // edi
  unsigned __int16 *i; // rax
  unsigned __int16 *v11; // rax

  v4 = (wint_t *)*((_QWORD *)a1 + 4);
  if ( v4 && (unsigned int)IsDrive(v4) )
    *(_DWORD *)a1 &= ~0x100u;
  v7 = (_WORD *)*((_QWORD *)a1 + 3);
  if ( v7 && !*v7 )
    *((_QWORD *)a1 + 3) = 0LL;
  *((_DWORD *)a1 + 4) = 0;
  v9 = BuildServer(a1, a3, (struct ShStrW *)a2);
  if ( v9 >= 0 )
  {
    if ( !*((_DWORD *)a1 + 10) || (v9 = BuildPath(a1, v8, (const unsigned __int16 **)a2), v9 >= 0) )
    {
      if ( (a3 & 0x10000) != 0 )
      {
        WininetFixFileSlashes(a2[17]);
      }
      else
      {
        for ( i = a2[17]; *i && *i != 35 && *i != 63; ++i )
        {
          if ( *i == 47 )
            *i = 92;
        }
      }
      if ( (*(_DWORD *)a1 & 0x10000000) == 0 && (a3 & 0x20000) == 0 )
        v9 = SHUrlUnescapeW(a2[17], a3);
      if ( v9 >= 0 )
      {
        v11 = a2[17];
        if ( *v11 )
        {
          if ( v11[1] == 124 )
            v11[1] = 58;
        }
      }
    }
  }
  return (unsigned int)v9;
}
