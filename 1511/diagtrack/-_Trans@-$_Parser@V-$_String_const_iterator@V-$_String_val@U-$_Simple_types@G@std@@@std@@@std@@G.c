/*
 * XREFs of ?_Trans@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x1800752A0
 * Callers:
 *     ??0?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEAA@AEBV?$regex_traits@G@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@1W4syntax_option_type@regex_constants@1@@Z @ 0x180074D60 (--0-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV-$re.c)
 *     ?_Next@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEAAXXZ @ 0x18007526C (-_Next@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@GV.c)
 * Callees:
 *     ?_Beg_expr@?$_Builder@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@QEBA_NXZ @ 0x180109D5C (-_Beg_expr@-$_Builder@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@st.c)
 *     ?_Is_esc@?$_Parser@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@@std@@AEBA_NXZ @ 0x18010AE30 (-_Is_esc@-$_Parser@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@.c)
 */

__int64 __fastcall std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Trans(
        unsigned __int16 **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // eax
  __int64 result; // rax
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  bool v12; // zf
  bool v13; // zf
  int v14; // ecx

  if ( *a1 == a1[2] )
  {
    *((_DWORD *)a1 + 31) = -1;
    result = 0xFFFFLL;
    *((_WORD *)a1 + 60) = -1;
  }
  else
  {
    v5 = **a1;
    *((_WORD *)a1 + 60) = v5;
    result = (__int64)strchr("()$^.*+?[]|\\-{},:=!\n\r\b", v5);
    if ( result )
      result = *((unsigned __int16 *)a1 + 60);
    *((_DWORD *)a1 + 31) = result;
  }
  v7 = *((unsigned __int16 *)a1 + 60);
  if ( v7 <= 0x3F )
  {
    if ( v7 != 63 )
    {
      if ( v7 == 10 )
      {
        if ( ((_BYTE)a1[16] & 4) != 0 && !*((_DWORD *)a1 + 7) )
          *((_DWORD *)a1 + 31) = 124;
        return result;
      }
      if ( v7 == 36 )
      {
        if ( ((_DWORD)a1[16] & 0x2000000) == 0 )
          return result;
        result = (__int64)(*a1 + 1);
        if ( (unsigned __int16 *)result == a1[2] )
          return result;
        v13 = *(_WORD *)result == 10;
      }
      else
      {
        if ( *((unsigned __int16 *)a1 + 60) <= 0x27u )
          return result;
        if ( *((unsigned __int16 *)a1 + 60) <= 0x29u )
        {
          v12 = ((_BYTE)a1[16] & 8) == 0;
          goto LABEL_34;
        }
        if ( v7 != 42 )
        {
          if ( v7 != 43 )
            return result;
          goto LABEL_19;
        }
        if ( ((_DWORD)a1[16] & 0x4000000) == 0 )
          return result;
        result = std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Beg_expr(a1 + 8);
        v13 = (_BYTE)result == 0;
      }
      if ( !v13 )
        goto LABEL_35;
      return result;
    }
LABEL_19:
    v12 = ((_BYTE)a1[16] & 1) == 0;
    goto LABEL_34;
  }
  v8 = v7 - 92;
  if ( !v8 )
  {
    result = std::_Parser<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Is_esc(
               a1,
               a2,
               a3,
               a4);
    if ( (_BYTE)result )
    {
      result = (__int64)*a1;
      v14 = (*a1)[1];
      *((_WORD *)a1 + 60) = v14;
      *((_DWORD *)a1 + 31) = v14;
    }
    return result;
  }
  v9 = v8 - 2;
  if ( !v9 )
  {
    if ( ((_DWORD)a1[16] & 0x2000000) == 0 )
      return result;
    result = std::_Builder<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>>::_Beg_expr(a1 + 8);
    v12 = (_BYTE)result == 0;
    goto LABEL_34;
  }
  v10 = v9 - 29;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( !v11 )
    {
      v12 = ((_BYTE)a1[16] & 2) == 0;
      goto LABEL_34;
    }
    if ( v11 != 1 )
      return result;
  }
  v12 = ((_BYTE)a1[16] & 0x10) == 0;
LABEL_34:
  if ( v12 )
LABEL_35:
    *((_DWORD *)a1 + 31) = 0;
  return result;
}
