/*
 * XREFs of ?clear_buffer@?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAAXXZ @ 0x1802CC210
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x1802BF0A4 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x1802BF574 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::clear_buffer(
        boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> > *this)
{
  char *v2; // rcx
  boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> >_vtbl *v3; // rax
  std::fpos<int> *(__fastcall *seekpos)(struct boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> > *, std::fpos<int> *, std::fpos<int>, int); // rax
  char *v5; // rcx
  boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> >_vtbl *v6; // rax
  std::fpos<int> *(__fastcall *v7)(struct boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> > *, std::fpos<int> *, std::fpos<int>, int); // rax
  __int128 v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+40h] [rbp-30h]
  _BYTE v10[16]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v11; // [rsp+60h] [rbp-10h]

  v2 = *this->_IPnext;
  if ( v2 && v2 != *this->_IPfirst )
  {
    v3 = this->__vftable;
    LODWORD(v11) = 0;
    v8 = 0LL;
    seekpos = v3->seekpos;
    v9 = v11;
    ((void (__fastcall *)(boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> > *, _BYTE *, __int128 *, __int64))seekpos)(
      this,
      v10,
      &v8,
      2LL);
  }
  v5 = *this->_IGnext;
  if ( v5 )
  {
    if ( v5 != *this->_IGfirst )
    {
      v6 = this->__vftable;
      LODWORD(v11) = 0;
      v8 = 0LL;
      v7 = v6->seekpos;
      v9 = v11;
      ((void (__fastcall *)(boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char> > *, _BYTE *, __int128 *, __int64))v7)(
        this,
        v10,
        &v8,
        1LL);
    }
  }
}
