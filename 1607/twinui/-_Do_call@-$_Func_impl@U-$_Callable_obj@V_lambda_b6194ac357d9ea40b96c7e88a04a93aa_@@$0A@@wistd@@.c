/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_b6194ac357d9ea40b96c7e88a04a93aa_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@_NPEBGU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@_NPEBGU_Nil@2@U52@U52@U52@U52@U52@@wistd@@UEAA_N$$QEAPEBG@Z @ 0x1804F9280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsCortanaShareTarget@@YA_NPEBG@Z @ 0x1804F8024 (-IsCortanaShareTarget@@YA_NPEBG@Z.c)
 */

char __fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_b6194ac357d9ea40b96c7e88a04a93aa_,0>,wistd::details::function_allocator<wistd::_Func_class<bool,unsigned short const *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,bool,unsigned short const *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(
        __int64 a1,
        const unsigned __int16 **a2)
{
  __int64 v2; // rax
  const unsigned __int16 *v3; // rsi
  char v5; // bl
  char v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *a2;
  v5 = 0;
  v7 = 0;
  (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD, char *))(**(_QWORD **)(v2 + 208) + 240LL))(
    *(_QWORD *)(v2 + 208),
    v3,
    0LL,
    &v7);
  if ( !v7 || *(_BYTE *)(a1 + 8) || !IsCortanaShareTarget(v3) )
    return v7;
  return v5;
}
