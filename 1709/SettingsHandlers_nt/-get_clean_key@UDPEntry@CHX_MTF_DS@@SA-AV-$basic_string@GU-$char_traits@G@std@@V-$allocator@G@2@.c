/*
 * XREFs of ?get_clean_key@UDPEntry@CHX_MTF_DS@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x180235AD4
 * Callers:
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H0H@Z @ 0x180233DAC (--0UDPEntry@CHX_MTF_DS@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H0.c)
 * Callees:
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x18006A31C (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180129544 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CHX_MTF_DS::UDPEntry::get_clean_key(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // rax

  v4 = 0LL;
  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  std::wstring::reserve((__int64)a1, a2[2]);
  if ( a2[2] )
  {
    do
    {
      if ( a2[3] < 8uLL )
        v5 = a2;
      else
        v5 = (_QWORD *)*a2;
      if ( *((_WORD *)v5 + v4) != 39 )
      {
        if ( a2[3] < 8uLL )
          v6 = a2;
        else
          v6 = (_QWORD *)*a2;
        std::wstring::append(a1, 1uLL, *((_WORD *)v6 + v4));
      }
      ++v4;
    }
    while ( v4 < a2[2] );
  }
  return a1;
}
