/*
 * XREFs of ??$distribute@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEAV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBQEBD@Z @ 0x1803BA28C
 * Callers:
 *     ?GetField@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803C6BB0 (-GetField@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV-$basic_string@DU-$char_traits@D@s.c)
 *     ?MatchTokenImpl@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z @ 0x1803C7904 (-MatchTokenImpl@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4TokenType@json@2@_N1@Z.c)
 * Callees:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x1803BC000 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 *     ??$throw_exception@Vtoo_many_args@io@boost@@@boost@@YAXAEBVtoo_many_args@io@0@@Z @ 0x1803BD1E8 (--$throw_exception@Vtoo_many_args@io@boost@@@boost@@YAXAEBVtoo_many_args@io@0@@Z.c)
 *     ??0too_many_args@io@boost@@QEAA@_K0@Z @ 0x1803C0920 (--0too_many_args@io@boost@@QEAA@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall boost::io::detail::distribute<char,std::char_traits<char>,std::allocator<char>,char const * const &>(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 result; // rax
  __int64 v5; // rax
  unsigned int i; // edi
  __int64 v7; // rcx
  _DWORD *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF

  result = *(int *)(a1 + 64);
  if ( *(_DWORD *)(a1 + 60) < (int)result )
  {
    for ( i = 0; ; ++i )
    {
      v7 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
      result = (unsigned __int64)((unsigned __int128)(v7 * (__int128)0x7878787878787879LL) >> 64) >> 63;
      if ( i >= (unsigned __int64)(v7 / 136) )
        break;
      v8 = (_DWORD *)(*(_QWORD *)a1 + 136LL * i);
      if ( *v8 == *(_DWORD *)(a1 + 60) )
      {
        if ( *(_BYTE *)(a1 + 240) )
          v9 = a1 + 248;
        else
          v9 = 0LL;
        boost::io::detail::put<char,std::char_traits<char>,std::allocator<char>,char const * const &>(
          a2,
          v8,
          v8 + 2,
          a1 + 112,
          v9);
      }
    }
  }
  else if ( (*(_BYTE *)(a1 + 104) & 4) != 0 )
  {
    v5 = boost::io::too_many_args::too_many_args((boost::io::too_many_args *)&v10, *(int *)(a1 + 60), *(int *)(a1 + 64));
    boost::throw_exception<boost::io::too_many_args>(v5);
  }
  return result;
}
