/*
 * XREFs of ??$lcast_ret_unsigned@U?$char_traits@D@std@@GD@detail@boost@@YA_NAEAGQEBDPEBD@Z @ 0x1802BE13C
 * Callers:
 *     ??$shr_signed@F@?$lexical_stream_limited_src@DU?$char_traits@D@std@@$0A@@detail@boost@@AEAA_NAEAF@Z @ 0x1802BFD3C (--$shr_signed@F@-$lexical_stream_limited_src@DU-$char_traits@D@std@@$0A@@detail@boost@@AEAA_NAEA.c)
 *     ?lexical_cast_impl@?$lexical_cast_do_cast@GV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@detail@boost@@SAGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802CE950 (-lexical_cast_impl@-$lexical_cast_do_cast@GV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x1800FF6F8 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 *     ?classic@locale@std@@SAAEBV12@XZ @ 0x1800FF9A0 (-classic@locale@std@@SAAEBV12@XZ.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800FF9B8 (--1locale@std@@QEAA@XZ.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180117778 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$numpunct@D@std@@@std@@YAAEBV?$numpunct@D@0@AEBVlocale@0@@Z @ 0x1802C0714 (--$use_facet@V-$numpunct@D@std@@@std@@YAAEBV-$numpunct@D@0@AEBVlocale@0@@Z.c)
 *     ??8locale@std@@QEBA_NAEBV01@@Z @ 0x1802C4E58 (--8locale@std@@QEBA_NAEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall boost::detail::lcast_ret_unsigned<std::char_traits<char>,unsigned short,char>(
        unsigned __int16 *value,
        const char *begin,
        const char *end)
{
  const char *v5; // rdi
  char v6; // bl
  const char *v7; // rdi
  __int16 v8; // r15
  char v9; // r13
  const std::locale *v10; // rax
  std::numpunct<char> *v11; // r12
  std::string *p_result; // rcx
  char v13; // al
  std::string *Ptr; // rcx
  char v15; // r8
  unsigned __int64 v16; // r12
  unsigned __int16 v17; // r11
  unsigned __int16 v18; // r10
  unsigned __int8 v19; // cl
  std::string *v20; // rax
  char v21; // cl
  unsigned __int16 v22; // r9
  char v24; // [rsp+20h] [rbp-50h]
  std::locale loc; // [rsp+28h] [rbp-48h] BYREF
  __int64 v26; // [rsp+30h] [rbp-40h]
  unsigned __int64 Mysize; // [rsp+38h] [rbp-38h]
  __int64 v28; // [rsp+40h] [rbp-30h]
  std::string result; // [rsp+48h] [rbp-28h] BYREF

  v28 = -2LL;
  v5 = end - 1;
  v6 = 0;
  *value = 0;
  if ( begin > end - 1 || (unsigned __int8)(*v5 - 48) > 9u )
    return 0;
  *value = *v5 - 48;
  v7 = end - 2;
  v8 = 1;
  v9 = 0;
  loc._Ptr = std::locale::_Init(1);
  v10 = std::locale::classic();
  if ( std::locale::operator==(&loc, v10) )
    goto LABEL_44;
  v11 = (std::numpunct<char> *)std::use_facet<std::numpunct<char>>(&loc);
  std::numpunct<unsigned short>::grouping(v11, &result);
  Mysize = result._Mysize;
  if ( !result._Mysize )
    goto LABEL_34;
  p_result = &result;
  if ( result._Myres >= 0x10 )
    p_result = (std::string *)result._Bx._Ptr;
  if ( p_result->_Bx._Buf[0] > 0 )
  {
    LOBYTE(v26) = 0;
    v13 = v11->do_thousands_sep(v11);
    v24 = v13;
    Ptr = &result;
    if ( result._Myres >= 0x10 )
      Ptr = (std::string *)result._Bx._Ptr;
    v15 = Ptr->_Bx._Buf[0] - 1;
    if ( v7 >= begin )
    {
      v16 = Mysize;
      while ( 1 )
      {
        if ( v15 )
        {
          v17 = 10 * v8;
          if ( (unsigned __int16)(10 * v8) / 0xAu != v8 )
            v9 = 1;
          v18 = v17 * (*v7 - 48);
          if ( (unsigned __int8)(*v7 - 48) > 9u
            || *v7 != 48 && v18 / (unsigned int)(unsigned __int16)(*v7 - 48) != v17
            || (unsigned __int16)~v18 < *value
            || v9 && *v7 != 48 )
          {
            goto LABEL_33;
          }
          *value += v18;
          v8 *= 10;
          --v15;
        }
        else
        {
          if ( *v7 != v13 )
            goto LABEL_34;
          if ( begin == v7 )
            goto LABEL_33;
          v19 = v26 + 1;
          if ( (unsigned __int8)v26 >= v16 - 1 )
            v19 = v26;
          v26 = v19;
          v20 = &result;
          if ( result._Myres >= 0x10 )
            v20 = (std::string *)result._Bx._Ptr;
          v15 = v20->_Bx._Buf[v19];
        }
        if ( --v7 < begin )
          break;
        v13 = v24;
      }
    }
    v6 = 1;
LABEL_33:
    std::string::_Tidy(&result, 1, 0LL);
  }
  else
  {
LABEL_34:
    std::string::_Tidy(&result, 1, 0LL);
LABEL_44:
    while ( begin <= v7 )
    {
      v21 = v9;
      if ( (unsigned __int16)(10 * v8) / 0xAu != v8 )
        v21 = 1;
      v9 = v21;
      v22 = 10 * v8 * (*v7 - 48);
      if ( (unsigned __int8)(*v7 - 48) > 9u
        || *v7 != 48 && v22 / (unsigned int)(unsigned __int16)(*v7 - 48) != (unsigned __int16)(10 * v8)
        || (unsigned __int16)~v22 < *value
        || v21 && *v7 != 48 )
      {
        goto LABEL_46;
      }
      *value += v22;
      v8 *= 10;
      --v7;
    }
    v6 = 1;
  }
LABEL_46:
  std::locale::~locale(&loc);
  return v6;
}
