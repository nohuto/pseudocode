/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x18002F458
 * Callers:
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18002F3FC (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 * Callees:
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0G@Z @ 0x18002F980 (-_Chassign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0G@Z.c)
 *     ?move@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x180030EE8 (-move@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18004E160 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x180089C88 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *Src, unsigned __int64 a2, unsigned __int64 a3, unsigned __int16 a4)
{
  unsigned __int64 v6; // rcx
  unsigned __int64 v9; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  bool v12; // cf
  _QWORD *v13; // rax

  v6 = Src[2];
  if ( v6 < a2 )
    std::_Xout_of_range("invalid string position");
  if ( -1LL - v6 <= a3 )
    JsonThrowLengthError("string too long");
  if ( a3 )
  {
    v9 = v6 + a3;
    if ( (unsigned __int8)std::wstring::_Grow(Src) )
    {
      if ( Src[3] >= 8uLL )
        v10 = (_QWORD *)*Src;
      else
        v10 = Src;
      if ( Src[3] >= 8uLL )
        v11 = (_QWORD *)*Src;
      else
        v11 = Src;
      std::char_traits<unsigned short>::move((char *)v11 + 2 * a2 + 2 * a3, (char *)v10 + 2 * a2, Src[2] - a2);
      std::wstring::_Chassign(Src, a2, a3, a4);
      v12 = Src[3] < 8uLL;
      Src[2] = v9;
      if ( v12 )
        v13 = Src;
      else
        v13 = (_QWORD *)*Src;
      *((_WORD *)v13 + v9) = 0;
    }
  }
  return Src;
}
