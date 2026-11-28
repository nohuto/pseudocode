/*
 * XREFs of ??R?$_Cmp_icase@V?$regex_traits@G@std@@@std@@QEAA_NGG@Z @ 0x180118424
 * Callers:
 *     ??$_Cmp_chrange@PEBGPEBGU?$_Cmp_icase@V?$regex_traits@G@std@@@std@@@std@@YAPEBGPEBG000U?$_Cmp_icase@V?$regex_traits@G@std@@@0@@Z @ 0x18011579C (--$_Cmp_chrange@PEBGPEBGU-$_Cmp_icase@V-$regex_traits@G@std@@@std@@@std@@YAPEBGPEBG000U-$_Cmp_ic.c)
 *     ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEBGU?$_Cmp_icase@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBG1U?$_Cmp_icase@V?$regex_traits@G@std@@@0@@Z @ 0x180140848 (--$_Cmp_chrange@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@s_ea_180140848.c)
 *     ??$_Cmp_chrange@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@U?$_Cmp_icase@V?$regex_traits@G@std@@@2@@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@000U?$_Cmp_icase@V?$regex_traits@G@std@@@0@@Z @ 0x180140958 (--$_Cmp_chrange@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@s_ea_180140958.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Cmp_icase<std::regex_traits<unsigned short>>::operator()(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3)
{
  __int16 v5; // di

  v5 = std::ctype<unsigned short>::tolower(*(_QWORD *)(*(_QWORD *)a1 + 8LL), a2);
  return v5 == (__int16)std::ctype<unsigned short>::tolower(*(_QWORD *)(*(_QWORD *)a1 + 8LL), a3);
}
