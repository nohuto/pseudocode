/*
 * XREFs of ?_Do_call@?$_Func_impl@V_lambda_e1af5266de23fbc2e8e3feb509aeade8_@@V?$allocator@H@std@@XK@std@@EEAAX$$QEAK@Z @ 0x1800BD070
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180044608 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall std::_Func_impl<_lambda_e1af5266de23fbc2e8e3feb509aeade8_,std::allocator<int>,void,unsigned long>::_Do_call(
        __int64 a1,
        __int32 *a2)
{
  __int32 v3; // r8d
  void *v4; // rdx

  v3 = *a2;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 505LL) )
  {
    if ( v3 != -1 )
    {
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 8) + 668LL), v3);
      std::wstring::assign((_QWORD *)(*(_QWORD *)(a1 + 8) + 672LL), &pwsz);
      wil::details::SetEvent(*(wil::details **)(*(_QWORD *)(a1 + 8) + 40LL), v4);
    }
  }
}
