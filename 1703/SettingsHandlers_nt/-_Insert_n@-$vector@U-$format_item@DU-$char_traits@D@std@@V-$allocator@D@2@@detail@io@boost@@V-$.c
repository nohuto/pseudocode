/*
 * XREFs of ?_Insert_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@@2@_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1800EC47C
 * Callers:
 *     ?_Assign_n@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@IEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1800EA708 (-_Assign_n@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$.c)
 *     ?resize@?$vector@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@std@@QEAAX_KAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@Z @ 0x1800F1104 (-resize@-$vector@U-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@V-$all.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001AFF4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$_Uninit_fill_n@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@_KU1234@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@U1234@@std@@YAXPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@_KPEBU1234@AEAU?$_Wrap_alloc@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800DC74C (--$_Uninit_fill_n@PEAU-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@_K.c)
 *     ??$_Uninit_move@PEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@PEAU1234@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@U1234@@std@@YAPEAU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@U?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800DC84C (--$_Uninit_move@PEAU-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@PEAU.c)
 *     ??0?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@AEBU0123@@Z @ 0x1800E2030 (--0-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@AEBU0123@@Z.c)
 *     ??1?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAA@XZ @ 0x1800E3DA0 (--1-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAA@XZ.c)
 *     ??4?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@AEBU0123@@Z @ 0x1800E4BBC (--4-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@AEBU0123.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Insert_n(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5)
{
  __int64 v6; // rbx
  _QWORD *v7; // r12
  __int64 v9; // r9
  __int64 v10; // r13
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdx
  char *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // r15
  __int64 v19; // r15
  __int64 v20; // rbx
  unsigned __int64 v21; // rsi
  __int64 v22; // r14
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rsi
  __int64 v26; // r14
  __int64 v27; // r15
  __int64 v28; // rsi
  __int64 v29; // r14
  __int64 v30; // rsi
  __int64 v32; // rdi
  char *v33; // r15
  __int64 v34; // rcx
  __int64 v35; // [rsp+20h] [rbp-128h]
  char *v37; // [rsp+40h] [rbp-108h]
  __int64 v38; // [rsp+50h] [rbp-F8h]
  _BYTE v41[144]; // [rsp+70h] [rbp-D8h] BYREF

  v6 = a3;
  v7 = a2;
  v9 = a5;
  v10 = (a3 - *a1) / 136;
  if ( a4 )
  {
    v11 = a1[1];
    if ( (a1[2] - v11) / 136 >= a4 )
    {
      if ( (v11 - v6) / 136 >= a4 )
      {
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::format_item<char,std::char_traits<char>,std::allocator<char>>(
          (__int64)v41,
          a5);
        v26 = a1[1];
        v27 = 136 * a4;
        v28 = v26 - 136 * a4;
        a1[1] = std::_Uninit_move<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
                  v28,
                  v26,
                  v26);
        if ( v6 != v28 )
        {
          v29 = v26 - v28;
          do
          {
            v28 -= 136LL;
            boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::operator=(v28 + v29, v28);
          }
          while ( v28 != v6 );
        }
        v30 = v27 + v6;
        while ( v6 != v30 )
        {
          boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::operator=(v6, (__int64)v41);
          v6 += 136LL;
        }
      }
      else
      {
        boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::format_item<char,std::char_traits<char>,std::allocator<char>>(
          (__int64)v41,
          a5);
        v22 = 136 * a4;
        std::_Uninit_move<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
          v6,
          a1[1],
          136 * a4 + v6);
        try
        {
          std::_Uninit_fill_n<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,unsigned __int64,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>,std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
            a1[1],
            a4 - (a1[1] - v6) / 136,
            (__int64)v41,
            v23,
            v35);
        }
        catch ( ... )
        {
          std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Destroy(
            v24,
            a3 + 136 * a4,
            136 * a4 + a1[1]);
          throw;
        }
        v25 = a1[1];
        a1[1] = v22 + v25;
        while ( v6 != v25 )
        {
          boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::operator=(v6, (__int64)v41);
          v6 += 136LL;
        }
      }
      boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>((__int64)v41);
    }
    else
    {
      v12 = (v11 - *a1) / 136;
      if ( 0x1E1E1E1E1E1E1E1LL - v12 < a4 )
        std::_Xlength_error("vector<T> too long");
      v13 = v12 + a4;
      v14 = (a1[2] - *a1) / 136;
      v15 = 0LL;
      if ( 0x1E1E1E1E1E1E1E1LL - (v14 >> 1) >= v14 )
        v15 = v14 + (v14 >> 1);
      if ( v15 >= v13 )
        v13 = v15;
      v16 = 0LL;
      v37 = 0LL;
      if ( v13 )
      {
        if ( v13 > 0x1E1E1E1E1E1E1E1LL || (v16 = (char *)operator new(136 * v13), (v37 = v16) == 0LL) )
          std::_Xbad_alloc();
        v9 = a5;
      }
      v17 = v6 - *a1;
      v18 = v17 / 136;
      v38 = v17 / 136;
      try
      {
        std::_Uninit_fill_n<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,unsigned __int64,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>,std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
          (__int64)&v16[136 * v18],
          a4,
          v9,
          v9,
          v35);
        std::_Uninit_move<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
          *a1,
          v6,
          (__int64)v16);
        std::_Uninit_move<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>> *,std::allocator<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>,boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>(
          v6,
          a1[1],
          (__int64)&v16[136 * a4 + 136 * v18]);
      }
      catch ( ... )
      {
        v32 = (__int64)v37;
        v33 = &v37[136 * v38];
        if ( v37 != v33 )
        {
          do
          {
            boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(v32);
            v32 += 136LL;
          }
          while ( (char *)v32 != v33 );
        }
        std::vector<boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>>::_Destroy(
          v34,
          (__int64)&v37[136 * v38],
          (__int64)&v37[136 * v38 + 136 * a4]);
        operator delete(v37);
        throw;
      }
      v19 = a1[1];
      v20 = *a1;
      v21 = (v19 - *a1) / 136 + a4;
      if ( *a1 )
      {
        while ( v20 != v19 )
        {
          boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char>>::~format_item<char,std::char_traits<char>,std::allocator<char>>(v20);
          v20 += 136LL;
        }
        operator delete((void *)*a1);
      }
      a1[2] = (__int64)&v16[136 * v13];
      a1[1] = (__int64)&v16[136 * v21];
      *a1 = (__int64)v16;
      v7 = a2;
    }
  }
  *v7 = *a1 + 136 * v10;
  return v7;
}
