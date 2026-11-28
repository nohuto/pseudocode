/*
 * XREFs of ??$lookup_classname@PEBG@?$_Regex_traits@G@std@@QEBAFPEBG0_N@Z @ 0x1801209AC
 * Callers:
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z @ 0x180125EB4 (-_CharacterClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x1801269CC (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ??$_Same@PEBGPEBGU?$_Cmp_icase@V?$_Regex_traits@G@std@@@std@@@std@@YA_NPEBG000U?$_Cmp_icase@V?$_Regex_traits@G@std@@@0@@Z @ 0x1801200BC (--$_Same@PEBGPEBGU-$_Cmp_icase@V-$_Regex_traits@G@std@@@std@@@std@@YA_NPEBG000U-$_Cmp_icase@V-$_.c)
 */

__int16 __fastcall std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        char a4)
{
  int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rax
  unsigned __int16 **v11; // r10
  __int16 result; // ax

  v8 = 0;
  if ( std::_Regex_traits<unsigned short>::_Names )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = &std::_Regex_traits<unsigned short>::_Names;
    do
    {
      if ( std::_Same<unsigned short const *,unsigned short const *,std::_Cmp_icase<std::_Regex_traits<unsigned short>>>(
             a2,
             a3,
             *v11,
             &(*v11)[*((unsigned int *)&std::_Regex_traits<unsigned short>::_Names + 2 * v10 + 2)],
             a1) )
      {
        break;
      }
      ++v9;
      ++v8;
      v10 = 2 * v9;
      v11 = &(&std::_Regex_traits<unsigned short>::_Names)[2 * v9];
    }
    while ( *v11 );
  }
  result = 0;
  if ( (&std::_Regex_traits<unsigned short>::_Names)[2 * v8] )
    result = *((_WORD *)&std::_Regex_traits<unsigned short>::_Names + 8 * v8 + 6);
  if ( a4 )
  {
    if ( (result & 3) != 0 )
      return result | 3;
  }
  return result;
}
