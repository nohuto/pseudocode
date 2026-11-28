/*
 * XREFs of ??$_Rotate@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@_JW4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@0@00PEA_JPEAW4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@Z @ 0x1802BCC8C
 * Callers:
 *     ??$rotate@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@std@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@W4JsonReaderState@?$JSONReader@VInputBuffer@bond@@@bond@@@std@@@std@@@0@V10@00@Z @ 0x1802BFBC0 (--$rotate@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@W4JsonReaderState@-$JSONReader.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Rotate<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>>>,__int64,enum bond::JSONReader<bond::InputBuffer>::JsonReaderState>(
        __m128i *_First,
        std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > *_Mid,
        std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > *_Last,
        __int64 *a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 Myoff; // r8
  __int64 v8; // r11
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  unsigned __int64 v13; // rsi
  __m128i *v14; // rax
  __m128i v15; // xmm1
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r10
  const std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > *Mycont; // rcx
  __int64 v20; // r9
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r8
  bond::JSONReader<bond::InputBuffer>::JsonReaderState *v23; // rdx
  __m128i *v24; // rax
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > _Next; // [rsp+0h] [rbp-60h]
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > _Next1; // [rsp+10h] [rbp-50h]
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > _Next1a; // [rsp+10h] [rbp-50h]
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > _Next1b; // [rsp+10h] [rbp-50h]
  __m128i v29; // [rsp+20h] [rbp-40h] BYREF
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > v30; // [rsp+30h] [rbp-30h] BYREF
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > v31; // [rsp+40h] [rbp-20h] BYREF
  std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > > v32; // [rsp+50h] [rbp-10h] BYREF

  v4 = _First->m128i_u64[1];
  Myoff = _Last->_Myoff;
  v8 = _Mid->_Myoff - v4;
  v9 = v8;
  v10 = Myoff - v4;
  v11 = Myoff - v4;
  if ( _Mid->_Myoff != v4 )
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
      _Next._Mycont = (const std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > *)_First->m128i_i64[0];
      v13 = v11 + _mm_srli_si128(*_First, 8).m128i_u64[0];
      _Next._Myoff = v13;
      if ( v13 + v8 == Myoff )
      {
        v14 = &v29;
        v29 = *_First;
      }
      else
      {
        _Next1._Mycont = (const std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > *)_First->m128i_i64[0];
        _Next1._Myoff = v13 + v8;
        v14 = (__m128i *)&v30;
        v30 = _Next1;
      }
      v15 = *v14;
      v16 = v14->m128i_u64[1];
      do
      {
        v17 = _Next._Myoff;
        v18 = v16 & 3;
        Mycont = _Next._Mycont;
        _Next = (std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > >)v15;
        v20 = *(_QWORD *)(*(_QWORD *)(v15.m128i_i64[0] + 8)
                        + 8 * ((v16 >> 2) & (*(_QWORD *)(v15.m128i_i64[0] + 16) - 1LL)));
        v21 = v17;
        v22 = v17 & 3;
        v23 = Mycont->_Map[(v21 >> 2) & (Mycont->_Mapsize - 1)];
        SLODWORD(Mycont) = v23[v22];
        v23[v22] = *(bond::JSONReader<bond::InputBuffer>::JsonReaderState *)(v20 + 4 * v18);
        *(_DWORD *)(v20 + 4 * v18) = (_DWORD)Mycont;
        Myoff = _Last->_Myoff;
        if ( v8 >= (__int64)(Myoff - v16) )
        {
          _Next1b._Mycont = (const std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > *)_First->m128i_i64[0];
          _Next1b._Myoff = v8 - (Myoff - v16) + _mm_srli_si128(*_First, 8).m128i_u64[0];
          v24 = (__m128i *)&v32;
          v32 = _Next1b;
        }
        else
        {
          _Next1a._Mycont = (const std::_Deque_val<std::_Deque_simple_types<enum bond::JSONReader<bond::InputBuffer>::JsonReaderState> > *)v15.m128i_i64[0];
          _Next1a._Myoff = v16 + v8;
          v24 = (__m128i *)&v31;
          v31 = _Next1a;
        }
        v15 = *v24;
        v16 = _mm_srli_si128(*v24, 8).m128i_u64[0];
      }
      while ( v16 != v13 );
      --v11;
    }
  }
}
