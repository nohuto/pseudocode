/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002EA94
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002EA64 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 * Callees:
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0G@Z @ 0x18002F980 (-_Chassign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0G@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18004E160 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 */

_QWORD *__fastcall std::wstring::assign(_QWORD *a1, __int64 a2, unsigned __int16 a3)
{
  bool v6; // cf
  _QWORD *v7; // rax

  if ( a2 == -1 )
    JsonThrowLengthError("string too long");
  if ( (unsigned __int8)std::wstring::_Grow(a1) )
  {
    std::wstring::_Chassign(a1, 0LL, a2, a3);
    v6 = a1[3] < 8uLL;
    a1[2] = a2;
    if ( v6 )
      v7 = a1;
    else
      v7 = (_QWORD *)*a1;
    *((_WORD *)v7 + a2) = 0;
  }
  return a1;
}
