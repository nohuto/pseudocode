/*
 * XREFs of ?_Insert_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x180272830
 * Callers:
 *     ?_Assign_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x18026F840 (-_Assign_n@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$.c)
 *     ?resize@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@QEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x180279384 (-resize@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$all.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018D78 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$_Uninit_move@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@PEAU1234@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@U1234@@std@@YAPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18025D500 (--$_Uninit_move@PEAU-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@PEAU.c)
 *     ??0?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@AEBU0123@@Z @ 0x180265414 (--0-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@AEBU0123@@Z.c)
 *     ??1?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@XZ @ 0x1802676F4 (--1-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@XZ.c)
 *     ??4?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@AEBU0123@@Z @ 0x1802685F8 (--4-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@AEBU0123.c)
 *     ?_Destroy@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAXPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@0@Z @ 0x180270CB0 (-_Destroy@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$a.c)
 *     ?_Ufill@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@PEAU3456@_KPEBU3456@@Z @ 0x180273F98 (-_Ufill@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$all.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Insert_n(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5)
{
  __int64 v7; // r13
  __int64 v8; // r9
  __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  char *v13; // rsi
  __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned __int64 v17; // r14
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 j; // rdi
  __int64 v22; // r15
  __int64 v23; // r14
  __int64 v24; // rsi
  __int64 i; // rdi
  _QWORD *result; // rax
  __int64 v27; // rcx
  void *v29; // [rsp+50h] [rbp-F8h]
  _BYTE v32[144]; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+160h] [rbp+18h]

  v33 = a3;
  v7 = (a3 - *a1) / 136;
  if ( a4 )
  {
    v8 = a1[1];
    if ( (a1[2] - v8) / 136 >= a4 )
    {
      if ( (v8 - a3) / 136 >= a4 )
      {
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::format_item<char,std::char_traits<char>,std::allocator<char>>(
          (__int64)v32,
          a5);
        v22 = a1[1];
        v23 = 136 * a4;
        v24 = v22 - v23;
        a1[1] = std::_Uninit_move<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
                  v22 - v23,
                  v22,
                  v22);
        for ( i = v33; v33 != v24; i = v33 )
        {
          v24 -= 136LL;
          boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::operator=(v23 + v24, v24);
        }
        if ( i != v23 + i )
        {
          do
          {
            boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::operator=(i, (__int64)v32);
            i += 136LL;
          }
          while ( i != v23 + v33 );
        }
      }
      else
      {
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::format_item<char,std::char_traits<char>,std::allocator<char>>(
          (__int64)v32,
          a5);
        v18 = 136 * a4;
        std::_Uninit_move<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
          v33,
          a1[1],
          136 * a4 + v33);
        try
        {
          std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Ufill(
            a1[1] - v33,
            a1[1],
            a4 - (a1[1] - v33) / 136,
            v32);
        }
        catch ( ... )
        {
          std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Destroy(
            v19,
            v33 + 136 * a4,
            136 * a4 + a1[1]);
          throw;
        }
        a1[1] += v18;
        v20 = a1[1] - v18;
        for ( j = v33; j != v20; j += 136LL )
          boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::operator=(j, (__int64)v32);
      }
      boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>((__int64)v32);
    }
    else
    {
      v9 = (v8 - *a1) / 136;
      if ( 0x1E1E1E1E1E1E1E1LL - v9 < a4 )
        std::_Xlength_error("vector<T> too long");
      v10 = (a1[2] - *a1) / 136;
      v11 = v10 >> 1;
      if ( 0x1E1E1E1E1E1E1E1LL - (v10 >> 1) >= v10 )
        v12 = v11 + v10;
      else
        v12 = 0LL;
      if ( v12 < v9 + a4 )
        v12 = v9 + a4;
      v13 = 0LL;
      v29 = 0LL;
      if ( v12 )
      {
        if ( v12 > 0x1E1E1E1E1E1E1E1LL || (v13 = (char *)operator new(136 * v12), (v29 = v13) == 0LL) )
          std::_Xbad_alloc();
        a3 = v33;
      }
      v14 = (a3 - *a1) / 136;
      try
      {
        std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Ufill(
          v11,
          &v13[136 * v14],
          a4,
          a5);
        std::_Uninit_move<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
          *a1,
          v33,
          (__int64)v13);
        std::_Uninit_move<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
          v33,
          a1[1],
          (__int64)&v13[136 * a4 + 136 * v14]);
      }
      catch ( ... )
      {
        std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Destroy(
          v15,
          (__int64)v29,
          (__int64)v29 + 136 * v14);
        std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Destroy(
          v27,
          (__int64)v29 + 136 * v14,
          (__int64)v29 + 136 * v14 + 136 * a4);
        operator delete(v29);
        throw;
      }
      v16 = a1[1] - *a1;
      v17 = v16 / 136 + a4;
      if ( *a1 )
      {
        std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Destroy(
          v16,
          *a1,
          a1[1]);
        operator delete((void *)*a1);
      }
      a1[2] = (__int64)&v13[136 * v12];
      a1[1] = (__int64)&v13[136 * v17];
      *a1 = (__int64)v13;
    }
  }
  result = a2;
  *a2 = *a1 + 136 * v7;
  return result;
}
