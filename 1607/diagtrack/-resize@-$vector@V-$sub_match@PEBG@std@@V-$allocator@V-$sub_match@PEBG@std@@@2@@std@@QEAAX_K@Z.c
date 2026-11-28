/*
 * XREFs of ?resize@?$vector@V?$sub_match@PEBG@std@@V?$allocator@V?$sub_match@PEBG@std@@@2@@std@@QEAAX_K@Z @ 0x18011F1D0
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@PEBG@std@@@std@@@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA_NPEAV?$match_results@PEBGV?$allocator@V?$sub_match@PEBG@std@@@std@@@1@_N@Z @ 0x180116298 (--$_Match@V-$allocator@V-$sub_match@PEBG@std@@@std@@@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG.c)
 * Callees:
 *     ??$_Uninit_def_fill_n@PEAV?$sub_match@PEBG@std@@_KV?$allocator@V?$sub_match@PEBG@std@@@2@V12@@std@@YAXPEAV?$sub_match@PEBG@0@_KAEAU?$_Wrap_alloc@V?$allocator@V?$sub_match@PEBG@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180116830 (--$_Uninit_def_fill_n@PEAV-$sub_match@PEBG@std@@_KV-$allocator@V-$sub_match@PEBG@std@@@2@V12@@st.c)
 *     ?_Reserve@?$vector@V?$sub_match@PEBG@std@@V?$allocator@V?$sub_match@PEBG@std@@@2@@std@@IEAAX_K@Z @ 0x18011E1B0 (-_Reserve@-$vector@V-$sub_match@PEBG@std@@V-$allocator@V-$sub_match@PEBG@std@@@2@@std@@IEAAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<std::sub_match<unsigned short const *>>::resize(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // r8
  unsigned __int64 result; // rax
  __int64 v7; // rcx

  v4 = a1[1];
  v5 = v4 - *a1;
  result = (unsigned __int64)((unsigned __int128)(v5 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  v7 = v5 / 24;
  if ( v5 / 24 <= a2 )
  {
    if ( v5 / 24 < a2 )
    {
      std::vector<std::sub_match<unsigned short const *>>::_Reserve(a1, a2 - v7);
      try
      {
        std::_Uninit_def_fill_n<std::sub_match<unsigned short const *> *,unsigned __int64,std::allocator<std::sub_match<unsigned short const *>>,std::sub_match<unsigned short const *>>(
          a1[1],
          a2 - (a1[1] - *a1) / 24);
      }
      catch ( ... )
      {
        std::vector<std::sub_match<unsigned short const *>>::_Tidy((__int64)a1);
        throw;
      }
      result = 24 * (a2 - (a1[1] - *a1) / 24);
      a1[1] += result;
    }
  }
  else
  {
    result = 3 * (a2 - v7);
    a1[1] = v4 + 24 * (a2 - v7);
  }
  return result;
}
