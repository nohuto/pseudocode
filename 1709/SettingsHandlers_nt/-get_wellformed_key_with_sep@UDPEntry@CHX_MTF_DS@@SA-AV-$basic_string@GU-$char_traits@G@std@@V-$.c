/*
 * XREFs of ?get_wellformed_key_with_sep@UDPEntry@CHX_MTF_DS@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x180235B9C
 * Callers:
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H0H@Z @ 0x180233DAC (--0UDPEntry@CHX_MTF_DS@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H0.c)
 * Callees:
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180068CC0 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x18006A31C (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180129544 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CHX_MTF_DS::UDPEntry::get_wellformed_key_with_sep(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 i; // rsi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rax

  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  std::wstring::reserve((__int64)a1, a2[2]);
  for ( i = 0LL; i < a2[2]; ++i )
  {
    if ( a2[3] < 8uLL )
      v5 = a2;
    else
      v5 = (_QWORD *)*a2;
    if ( *((_WORD *)v5 + i) == 39 )
    {
      v6 = a1[2];
      if ( !v6 )
        continue;
      v7 = a1[3] < 8uLL ? a1 : (_QWORD *)*a1;
      if ( *((_WORD *)v7 + v6 - 1) == 39 )
        continue;
    }
    if ( a2[3] < 8uLL )
      v8 = a2;
    else
      v8 = (_QWORD *)*a2;
    std::wstring::append(a1, 1uLL, *((_WORD *)v8 + i));
  }
  v9 = a1[2];
  if ( v9 )
  {
    if ( a1[3] < 8uLL )
      v10 = a1;
    else
      v10 = (_QWORD *)*a1;
    if ( *((_WORD *)v10 + v9 - 1) == 39 )
      std::wstring::erase(a1, v9 - 1);
  }
  return a1;
}
