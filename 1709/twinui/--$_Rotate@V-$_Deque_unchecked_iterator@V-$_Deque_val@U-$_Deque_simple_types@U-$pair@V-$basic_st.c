/*
 * XREFs of ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@_JU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@00PEA_JPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@0@@Z @ 0x18049DB64
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z @ 0x18003DA00 (--$insert@V-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@.c)
 *     ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@V10@00@Z @ 0x18049DE70 (--$rotate@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$ch.c)
 * Callees:
 *     ??$iter_swap@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@0@0@Z @ 0x18049DDC4 (--$iter_swap@V-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall std::_Rotate<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>,__int64,std::pair<std::string,std::string>>(
        __m128i *_First,
        std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *_Mid,
        std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > *_Last,
        __int64 *a4)
{
  unsigned __int64 v6; // rax
  unsigned __int64 Myoff; // r8
  __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rax
  __m128i v13; // xmm0
  unsigned __int64 v14; // xmm0_8
  unsigned __int64 v15; // r14
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v16; // xmm1
  __m128i *v17; // rax
  __m128i v18; // xmm6
  unsigned __int64 v19; // rsi
  __m128i *v20; // rax
  __m128i v21; // xmm0
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > _Next1_8; // [rsp+28h] [rbp-31h] OVERLAPPED BYREF
  __m128i v23; // [rsp+38h] [rbp-21h] BYREF
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v24; // [rsp+48h] [rbp-11h] BYREF
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v25; // [rsp+58h] [rbp-1h] BYREF
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v26; // [rsp+68h] [rbp+Fh] BYREF
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > > v27; // [rsp+78h] [rbp+1Fh] BYREF

  v6 = _First->m128i_u64[1];
  Myoff = _Last->_Myoff;
  v8 = _Mid->_Myoff - v6;
  v9 = v8;
  v10 = Myoff - v6;
  v11 = Myoff - v6;
  if ( _Mid->_Myoff != v6 )
  {
    do
    {
      v12 = v11;
      v11 = v9;
      v9 = v12 % v9;
    }
    while ( v9 );
  }
  if ( v11 < v10 )
  {
    while ( v11 > 0 )
    {
      v13 = *_First;
      _Next1_8._Mycont = (const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > *)_First->m128i_i64[0];
      v14 = _mm_srli_si128(v13, 8).m128i_u64[0];
      v15 = v11 + v14;
      _Next1_8._Myoff = v11 + v14;
      v16 = _Next1_8;
      if ( v11 + v14 + v8 == Myoff )
      {
        v17 = &v23;
        v23 = *_First;
      }
      else
      {
        _Next1_8._Myoff = v11 + v14 + v8;
        v17 = (__m128i *)&v24;
        v24 = _Next1_8;
      }
      v18 = *v17;
      _Next1_8 = (std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > >)*v17;
      v19 = _Next1_8._Myoff;
      do
      {
        _Next1_8 = (std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > >)v18;
        v25 = v16;
        std::iter_swap<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>,std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>>>(
          &v25,
          &_Next1_8);
        Myoff = _Last->_Myoff;
        v16 = (std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > >)v18;
        if ( v8 >= (__int64)(Myoff - v19) )
        {
          v21 = *_First;
          _Next1_8._Mycont = (const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > *)_First->m128i_i64[0];
          _Next1_8._Myoff = v8 - (Myoff - v19) + _mm_srli_si128(v21, 8).m128i_u64[0];
          v20 = (__m128i *)&v27;
          v27 = _Next1_8;
        }
        else
        {
          _Next1_8._Mycont = (const std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string > > > *)v18.m128i_i64[0];
          _Next1_8._Myoff = v19 + v8;
          v20 = (__m128i *)&v26;
          v26 = _Next1_8;
        }
        v18 = *v20;
        v19 = _mm_srli_si128(*v20, 8).m128i_u64[0];
      }
      while ( v19 != v15 );
      --v11;
    }
  }
}
