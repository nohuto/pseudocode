/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x180379CAC
 * Callers:
 *     ?_Putmfld@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@G1V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z @ 0x1801BCC30 (-_Putmfld@-$money_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostrea.c)
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x180378230 (-_Fput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEAD_K@Z @ 0x180378C20 (-_Iput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180085778 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1801AB9A4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x1802C5408 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0G@Z @ 0x1803780FC (-_Chassign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0G@Z.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *a1, unsigned __int64 a2, size_t a3, wchar_t a4)
{
  unsigned __int64 v6; // rcx
  unsigned __int64 v9; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  bool v12; // cf
  _QWORD *v13; // rax

  v6 = a1[2];
  if ( v6 < a2 )
    std::_Xout_of_range("invalid string position");
  if ( -1LL - v6 <= a3 )
    std::_Xlength_error("string too long");
  if ( a3 )
  {
    v9 = v6 + a3;
    if ( std::wstring::_Grow((__int64)a1, v6 + a3, 0) )
    {
      if ( a1[3] < 8uLL )
        v10 = a1;
      else
        v10 = (_QWORD *)*a1;
      if ( a1[3] < 8uLL )
        v11 = a1;
      else
        v11 = (_QWORD *)*a1;
      std::char_traits<unsigned short>::move((char *)v11 + 2 * a2 + 2 * a3, (char *)v10 + 2 * a2, a1[2] - a2);
      std::wstring::_Chassign(a1, a2, a3, a4);
      v12 = a1[3] < 8uLL;
      a1[2] = v9;
      if ( v12 )
        v13 = a1;
      else
        v13 = (_QWORD *)*a1;
      *((_WORD *)v13 + v9) = 0;
    }
  }
  return a1;
}
