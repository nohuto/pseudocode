/*
 * XREFs of ??R?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAJXZ @ 0x1801F648C
 * Callers:
 *     ?_SwitchToBrokerCallingContext@CUserManagerSingleton@DataModel@SystemSettings@@CAJV?$function@$$A6AJXZ@wistd@@@Z @ 0x1801F810C (-_SwitchToBrokerCallingContext@CUserManagerSingleton@DataModel@SystemSettings@@CAJV-$function@$$.c)
 *     ?CommitTDLItemWithRetry@@YAJV?$function@$$A6AJXZ@wistd@@0@Z @ 0x18026FA0C (-CommitTDLItemWithRetry@@YAJV-$function@$$A6AJXZ@wistd@@0@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(
        __int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 96);
  if ( !v1 )
    __fastfail(7u);
  return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 16LL))(*(_QWORD *)(a1 + 96));
}
