/*
 * XREFs of ??$_Cmp_chrange@PEBGPEBGU?$_Cmp_collate@V?$regex_traits@G@std@@@std@@@std@@YAPEBGPEBG000U?$_Cmp_collate@V?$regex_traits@G@std@@@0@@Z @ 0x180115714
 * Callers:
 *     ??$_Compare@PEBGPEBGV?$regex_traits@G@std@@@std@@YAPEBGPEBG000AEBV?$regex_traits@G@0@W4syntax_option_type@regex_constants@0@@Z @ 0x180115824 (--$_Compare@PEBGPEBGV-$regex_traits@G@std@@@std@@YAPEBGPEBG000AEBV-$regex_traits@G@0@W4syntax_op.c)
 * Callees:
 *     ??R?$_Cmp_collate@V?$regex_traits@G@std@@@std@@QEAA_NGG@Z @ 0x1801183DC (--R-$_Cmp_collate@V-$regex_traits@G@std@@@std@@QEAA_NGG@Z.c)
 */

unsigned __int16 *std::_Cmp_chrange<unsigned short const *,unsigned short const *,std::_Cmp_collate<std::regex_traits<unsigned short>>>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        ...)
{
  unsigned __int16 *v7; // rbx
  char v9; // al
  va_list va; // [rsp+50h] [rbp+28h] BYREF

  va_start(va, a4);
  v7 = a1;
  if ( a1 == a2 )
  {
LABEL_5:
    if ( a3 != a4 )
      return a1;
  }
  else
  {
    while ( a3 != a4 )
    {
      v9 = std::_Cmp_collate<std::regex_traits<unsigned short>>::operator()(va, *v7++, *a3++);
      if ( !v9 )
        return a1;
      if ( v7 == a2 )
        goto LABEL_5;
    }
  }
  return v7;
}
