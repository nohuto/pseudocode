/*
 * XREFs of ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x1803BA1B8
 * Callers:
 *     DumpSettingsDataIfEnabled @ 0x1803C4E0C (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ??$_Copy_impl@PEBHV?$ostream_iterator@HGU?$char_traits@G@std@@@std@@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@PEBH0V10@@Z @ 0x1803B7860 (--$_Copy_impl@PEBHV-$ostream_iterator@HGU-$char_traits@G@std@@@std@@@std@@YA-AV-$ostream_iterato.c)
 */

__int128 *__fastcall std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        __int128 *a1,
        unsigned int *a2,
        unsigned __int64 a3,
        __int128 *a4)
{
  __int128 v6; // xmm0
  __int128 *result; // rax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  v8 = *a4;
  v6 = *std::_Copy_impl<int const *,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
          &v9,
          a2,
          a3,
          &v8);
  result = a1;
  *a1 = v6;
  *a4 = v6;
  return result;
}
