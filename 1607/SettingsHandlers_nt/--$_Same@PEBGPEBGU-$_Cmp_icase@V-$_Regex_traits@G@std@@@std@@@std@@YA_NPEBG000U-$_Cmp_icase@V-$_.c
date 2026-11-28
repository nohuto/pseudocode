/*
 * XREFs of ??$_Same@PEBGPEBGU?$_Cmp_icase@V?$_Regex_traits@G@std@@@std@@@std@@YA_NPEBG000U?$_Cmp_icase@V?$_Regex_traits@G@std@@@0@@Z @ 0x180125930
 * Callers:
 *     ??$lookup_classname@PEBG@?$_Regex_traits@G@std@@QEBAFPEBG0_N@Z @ 0x180126374 (--$lookup_classname@PEBG@-$_Regex_traits@G@std@@QEBAFPEBG0_N@Z.c)
 * Callees:
 *     ?translate_nocase@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x180132504 (-translate_nocase@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

char __fastcall std::_Same<unsigned short const *,unsigned short const *,std::_Cmp_icase<std::_Regex_traits<unsigned short>>>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        __int64 a5)
{
  char v5; // bp
  unsigned __int16 *v9; // rsi
  unsigned __int16 v10; // bx
  __int16 v11; // di

  v5 = 0;
  v9 = a1;
  if ( a1 != a2 )
  {
    do
    {
      if ( a3 == a4 )
        break;
      v10 = *a3;
      v11 = std::_Regex_traits<unsigned short>::translate_nocase(a5, *v9++);
      ++a3;
      if ( v11 != (unsigned __int16)std::_Regex_traits<unsigned short>::translate_nocase(a5, v10) )
        return 0;
    }
    while ( v9 != a2 );
    if ( v9 != a2 )
      return v5;
  }
  if ( a3 == a4 )
    return 1;
  return v5;
}
