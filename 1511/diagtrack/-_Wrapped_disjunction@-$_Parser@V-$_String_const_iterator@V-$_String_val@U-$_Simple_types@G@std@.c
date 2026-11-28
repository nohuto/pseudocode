/*
 * XREFs of ?_Wrapped_disjunction@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x18010AF38
 * Callers:
 *     ?_Alternative@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAA_NXZ @ 0x180075110 (-_Alternative@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@.c)
 * Callees:
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18007526C (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV.c)
 *     ?_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z @ 0x180089CB4 (-_Xregex_error@std@@YAXW4error_type@regex_constants@1@@Z.c)
 *     ?_Do_assert_group@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAX_N@Z @ 0x18010A4D0 (-_Do_assert_group@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@st.c)
 *     ?_Do_capture_group@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18010A51C (-_Do_capture_group@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@s.c)
 *     ?_Do_noncapture_group@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18010A9B4 (-_Do_noncapture_group@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@.c)
 */

char __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Wrapped_disjunction(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  int v4; // eax
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  char v8; // dl

  ++*(_DWORD *)(a1 + 28);
  v3 = a1;
  v4 = *(_DWORD *)(a1 + 128);
  if ( (v4 & 0x8000000) == 0 && *(_DWORD *)(a1 + 124) == 41 )
    std::_Xregex_error(5u);
  if ( (v4 & 0x20) == 0 || *(_DWORD *)(a1 + 124) != 63 )
  {
    if ( (*(_DWORD *)(a1 + 112) & 0x200) == 0 )
    {
      std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Do_capture_group(a1);
      goto LABEL_17;
    }
LABEL_15:
    std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Do_noncapture_group(a1);
LABEL_17:
    --*(_DWORD *)(v3 + 28);
    return 1;
  }
  std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(
    (_QWORD *)a1,
    a2,
    a3);
  v5 = *(_DWORD *)(v3 + 124);
  std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Next(
    (_QWORD *)v3,
    v6,
    v7);
  switch ( v5 )
  {
    case ':':
      a1 = v3;
      goto LABEL_15;
    case '!':
      v8 = 1;
      break;
    case '=':
      v8 = 0;
      break;
    default:
      std::_Xregex_error(0xEu);
  }
  std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Do_assert_group(
    v3,
    v8);
  --*(_DWORD *)(v3 + 28);
  return 0;
}
