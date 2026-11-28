/*
 * XREFs of ?_Ffmt@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEBAPEADPEADDH@Z @ 0x180100928
 * Callers:
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DN@Z @ 0x180104980 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180104980.c)
 *     ?do_put@?$num_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@AEAVios_base@2@DO@Z @ 0x180104B30 (-do_put@-$num_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180104B30.c)
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WN@Z @ 0x180116580 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_180116580.c)
 *     ?do_put@?$num_put@_WV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@AEAVios_base@2@_WO@Z @ 0x180116740 (-do_put@-$num_put@_WV-$ostreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_180116740.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::_Ffmt(
        std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t> > *this,
        char *_Fmt,
        char _Spec,
        __int16 _Flags)
{
  char *v5; // r10
  char *v6; // r10
  int v7; // edx
  char v8; // al
  char v9; // cl
  char v10; // cl
  char *result; // rax

  *_Fmt = 37;
  v5 = _Fmt + 1;
  if ( (_Flags & 0x20) != 0 )
  {
    *v5 = 43;
    v5 = _Fmt + 2;
  }
  if ( (_Flags & 0x10) != 0 )
    *v5++ = 35;
  *(_WORD *)v5 = 10798;
  v6 = v5 + 2;
  if ( _Spec )
    *v6++ = _Spec;
  v7 = _Flags & 0x3000;
  if ( (_Flags & 4) != 0 )
  {
    v8 = 71;
    if ( v7 == 4096 )
      v8 = 69;
    v9 = 65;
  }
  else
  {
    v8 = 103;
    if ( v7 == 4096 )
      v8 = 101;
    v9 = 97;
  }
  if ( v7 == 12288 )
    v8 = v9;
  v10 = v8;
  if ( v7 == 0x2000 )
    v10 = 102;
  result = _Fmt;
  *v6 = v10;
  v6[1] = 0;
  return result;
}
