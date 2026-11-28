/*
 * XREFs of ??$_Copy_impl@PEBHV?$ostream_iterator@HGU?$char_traits@G@std@@@std@@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@PEBH0V10@@Z @ 0x1803B7860
 * Callers:
 *     ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x1803BA1B8 (--$copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_.c)
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180372F78 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z @ 0x1803C2B78 (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@H@Z.c)
 */

_OWORD *__fastcall std::_Copy_impl<int const *,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        _OWORD *a1,
        unsigned int *a2,
        unsigned __int64 a3,
        __int128 *a4)
{
  __int128 v4; // xmm6
  unsigned int *v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v8; // rsi
  _OWORD *result; // rax
  __int128 v10; // [rsp+20h] [rbp-28h]

  v4 = *a4;
  v10 = *a4;
  v5 = a2;
  v6 = (a3 - (unsigned __int64)a2 + 3) >> 2;
  v8 = 0LL;
  if ( (unsigned __int64)a2 > a3 )
    v6 = 0LL;
  if ( v6 )
  {
    do
    {
      std::basic_ostream<unsigned short>::operator<<(*((_QWORD *)&v10 + 1), *v5);
      if ( (_QWORD)v10 )
        std::operator<<<unsigned short,std::char_traits<unsigned short>>(*((__int64 *)&v10 + 1), (_WORD *)v10);
      ++v5;
      ++v8;
    }
    while ( v8 != v6 );
  }
  result = a1;
  *a1 = v4;
  return result;
}
