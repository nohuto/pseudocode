/*
 * XREFs of ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180027178
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18000F88C (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x180024FA4 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180028DA0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18000552C (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?IsDrive@@YAHPEBG@Z @ 0x180023868 (-IsDrive@@YAHPEBG@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180023A60 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     sub_180027274 @ 0x180027274 (sub_180027274.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x1800272A4 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180027520 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 */

__int64 __fastcall BuildDosPath(struct _UrlParts *a1, unsigned __int16 **a2, unsigned int a3)
{
  const unsigned __int16 *v4; // rcx
  _WORD *v7; // rax
  unsigned int v8; // edx
  int v9; // edi
  unsigned __int16 *v10; // rcx
  unsigned __int16 *v11; // rax

  v4 = (const unsigned __int16 *)*((_QWORD *)a1 + 4);
  if ( v4 && (unsigned int)IsDrive(v4) )
    *(_DWORD *)a1 &= ~0x100u;
  v7 = (_WORD *)*((_QWORD *)a1 + 3);
  if ( v7 && !*v7 )
    *((_QWORD *)a1 + 3) = 0LL;
  *((_DWORD *)a1 + 4) = 0;
  v9 = BuildServer(a1, a3, (struct ShStrW *)a2);
  if ( v9 >= 0 )
  {
    if ( !*((_DWORD *)a1 + 10) || (v9 = BuildPath(a1, v8, (struct ShStrW *)a2), v9 >= 0) )
    {
      v10 = a2[17];
      if ( (a3 & 0x10000) != 0 )
        WininetFixFileSlashes(v10);
      else
        sub_180027274(v10, 47LL, 92LL, 1LL);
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
