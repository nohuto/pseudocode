/*
 * XREFs of ??$distribute@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEAV?$basic_format@DU?$char_traits@D@std@@V?$allocator@D@2@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802BD904
 * Callers:
 *     ?GetField@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802C694C (-GetField@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXPEBDAEAV-$basic_string@DU-$char_traits@D@s.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1802C799C (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDataType@1_.c)
 *     ?ReadContainerBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1802C7CC0 (-ReadContainerBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enu.c)
 *     ?ReadFieldBegin@?$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1802C80B4 (-ReadFieldBegin@-$JSONReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators.c)
 * Callees:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x1802BF574 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ??$throw_exception@Vtoo_many_args@io@boost@@@boost@@YAXAEBVtoo_many_args@io@0@@Z @ 0x1802C02E4 (--$throw_exception@Vtoo_many_args@io@boost@@@boost@@YAXAEBVtoo_many_args@io@0@@Z.c)
 *     ??0too_many_args@io@boost@@QEAA@_K0@Z @ 0x1802C2ED8 (--0too_many_args@io@boost@@QEAA@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::io::detail::distribute<char,std::char_traits<char>,std::allocator<char>,std::string const &>(
        boost::basic_format<char,std::char_traits<char>,std::allocator<char> > *self,
        const std::string *x)
{
  const boost::io::too_many_args *v4; // rax
  unsigned int i; // edi
  boost::io::detail::format_item<char,std::char_traits<char>,std::allocator<char> > *v6; // rdx
  boost::io::too_many_args v7; // [rsp+38h] [rbp-30h] BYREF

  if ( self->cur_arg_ < self->num_args_ )
  {
    for ( i = 0; i < (unsigned __int64)(self->items_._Mylast - self->items_._Myfirst); ++i )
    {
      v6 = &self->items_._Myfirst[i];
      if ( v6->argN_ == self->cur_arg_ )
        boost::io::detail::put<char,std::char_traits<char>,std::allocator<char>,std::string const &>(
          x,
          v6,
          &v6->res_,
          &self->buf_,
          (std::locale *)((unsigned __int64)&self->loc_.m_storage & -(__int64)self->loc_.m_initialized));
    }
  }
  else if ( (self->exceptions_ & 4) != 0 )
  {
    boost::io::too_many_args::too_many_args(&v7, self->cur_arg_, self->num_args_);
    boost::throw_exception<boost::io::too_many_args>(v4);
  }
}
