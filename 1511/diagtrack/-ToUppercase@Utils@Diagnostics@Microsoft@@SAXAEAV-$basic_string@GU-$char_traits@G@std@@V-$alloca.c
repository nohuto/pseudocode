/*
 * XREFs of ?ToUppercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180030730
 * Callers:
 *     ?NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180030DA4 (-NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-.c)
 *     ?StoreValueData@CSetRegKeyAction@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EAC08 (-StoreValueData@CSetRegKeyAction@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     ??$transform@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@0V10@P6AGG@Z@Z @ 0x180030784 (--$transform@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V-$_St.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180076688 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$_String_const_iterato.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ToUppercase(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // r9
  int v4; // r9d
  _QWORD *v5; // r10
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  if ( a1[3] >= 8uLL )
    v3 = (_QWORD *)*a1;
  else
    v3 = a1;
  std::wstring::end(a1, &v7, a3, v3);
  if ( v5[3] >= 8uLL )
    v5 = (_QWORD *)*v5;
  return std::transform<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
           (unsigned int)&v7,
           (_DWORD)v5,
           v7,
           v4,
           (__int64)towupper);
}
