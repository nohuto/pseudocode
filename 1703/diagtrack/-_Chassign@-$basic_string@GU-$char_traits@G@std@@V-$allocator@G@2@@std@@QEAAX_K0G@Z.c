/*
 * XREFs of ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0G@Z @ 0x180046E00
 * Callers:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180046D64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180046E40 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x180116838 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::wstring::_Chassign(_QWORD *a1, __int64 a2, __int64 a3, __int16 a4)
{
  _WORD *v4; // rdi
  __int64 i; // rcx

  if ( a3 == 1 )
  {
    if ( a1[3] >= 8uLL )
      a1 = (_QWORD *)*a1;
    *((_WORD *)a1 + a2) = a4;
  }
  else
  {
    if ( a1[3] >= 8uLL )
      a1 = (_QWORD *)*a1;
    v4 = (_WORD *)a1 + a2;
    if ( a3 )
    {
      for ( i = a3; i; --i )
        *v4++ = a4;
    }
  }
}
