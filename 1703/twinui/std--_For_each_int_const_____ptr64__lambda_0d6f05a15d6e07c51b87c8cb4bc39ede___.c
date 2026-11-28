/*
 * XREFs of std::_For_each_int_const_____ptr64__lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___ @ 0x1802D08F8
 * Callers:
 *     ?_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1802D2104 (-_ExecuteCustomAction@InputGlobalToolHandler@@CAJAEBV-$vector@HV-$allocator@H@std@@@std@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?push_back@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@QEAAXAEBUtagINPUT@@@Z @ 0x1802D2A10 (-push_back@-$vector@UtagINPUT@@V-$allocator@UtagINPUT@@@std@@@std@@QEAAXAEBUtagINPUT@@@Z.c)
 */

void __fastcall std::_For_each_int_const_____ptr64__lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___(
        char *_First,
        char *_Last,
        InputGlobalToolHandler::_ExecuteCustomAction::__l6::<lambda_0d6f05a15d6e07c51b87c8cb4bc39ede> *_Func)
{
  unsigned __int16 *v4; // rdi
  unsigned __int64 v5; // rbx
  __int64 v6; // rsi
  std::vector<tagINPUT> *input; // rcx
  tagINPUT _Val; // [rsp+20h] [rbp-38h] BYREF

  v4 = (unsigned __int16 *)_First;
  v5 = (unsigned __int64)(_Last - _First + 3) >> 2;
  v6 = 0LL;
  if ( _First > _Last )
    v5 = 0LL;
  if ( v5 )
  {
    do
    {
      memset_0(&_Val, 0, sizeof(_Val));
      input = _Func->input;
      _Val.ki.wVk = *v4;
      _Val.type = 1;
      _Val.mi.dy = 0;
      std::vector<tagINPUT>::push_back(input, &_Val);
      ++v6;
      v4 += 2;
    }
    while ( v6 != v5 );
  }
}
