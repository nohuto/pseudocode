/*
 * XREFs of ??$distribute@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEAV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18025DD18
 * Callers:
 *     ?GetField@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18026BD14 (-GetField@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV-$basic_string@DU-$char_traits@D@s.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x18026D234 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDataType@1_.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x18026D560 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x18026D98C (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 * Callees:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x18026078C (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ??$throw_exception@Vtoo_many_args@io@boost@@@boost@@YAXAEBVtoo_many_args@io@0@@Z @ 0x180261C48 (--$throw_exception@Vtoo_many_args@io@boost@@@boost@@YAXAEBVtoo_many_args@io@0@@Z.c)
 *     ??0too_many_args@io@boost@@QEAA@_K0@Z @ 0x1802662A4 (--0too_many_args@io@boost@@QEAA@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall boost::io::detail::distribute<char,std::char_traits<char>,std::allocator<char>,std::string const &>(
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
        boost::io::detail::put<char,std::char_traits<char>,std::allocator<char>,std::string const &>(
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
