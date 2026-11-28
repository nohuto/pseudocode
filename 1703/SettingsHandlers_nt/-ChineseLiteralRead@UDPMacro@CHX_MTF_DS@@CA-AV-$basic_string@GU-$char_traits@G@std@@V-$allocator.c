/*
 * XREFs of ?ChineseLiteralRead@UDPMacro@CHX_MTF_DS@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV34@@Z @ 0x180135168
 * Callers:
 *     _lambda_512791b13fcfc5f7860c02f7f52ed194_::operator() @ 0x180132B70 (_lambda_512791b13fcfc5f7860c02f7f52ed194_--operator().c)
 *     _lambda_677cddb6ca29973efdd4958ecec732a2_::operator() @ 0x180132CCC (_lambda_677cddb6ca29973efdd4958ecec732a2_--operator().c)
 * Callees:
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x1800707B0 (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180162320 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHX_MTF_DS::UDPMacro::ChineseLiteralRead(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v4; // rsi
  _QWORD *v5; // rax

  v4 = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  std::wstring::reserve(a1, a2[2]);
  if ( a2[2] )
  {
    do
    {
      if ( a2[3] < 8uLL )
        v5 = a2;
      else
        v5 = (_QWORD *)*a2;
      std::wstring::push_back(a1, CHX_MTF_DS::CHINESE_DIGITS[*((unsigned __int16 *)v5 + v4++) - 48]);
    }
    while ( v4 < a2[2] );
  }
  return a1;
}
