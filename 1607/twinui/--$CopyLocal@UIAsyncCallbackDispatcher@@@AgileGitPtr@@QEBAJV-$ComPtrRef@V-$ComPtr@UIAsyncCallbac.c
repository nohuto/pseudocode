/*
 * XREFs of ??$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B4C7C
 * Callers:
 *     ?Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z @ 0x1800071A0 (-Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_2491d1b35770b3c6a28e1dccdfc954be_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBHU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@XAEBHU_Nil@2@U52@U52@U52@U52@U52@@wistd@@UEAAXAEBH@Z @ 0x180007370 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_2491d1b35770b3c6a28e1dccdfc954be_@@$0A@@wistd@@.c)
 *     ??$RunSync@V_lambda_2f7390410564f3925259a1243c2ebf60_@@@CreationThreadDispatcher@@QEAAJV_lambda_2f7390410564f3925259a1243c2ebf60_@@@Z @ 0x18000745C (--$RunSync@V_lambda_2f7390410564f3925259a1243c2ebf60_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 *     ?Run@?$CTaskWrapper@V_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800B48C0 (-Run@-$CTaskWrapper@V_lambda_85ebc8c3a45ef9432d43a396427b8477_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ??$RunSync@V_lambda_3d81d97a07dd2c8e5e486d2580f17f18_@@@CreationThreadDispatcher@@QEAAJV_lambda_3d81d97a07dd2c8e5e486d2580f17f18_@@@Z @ 0x180350E74 (--$RunSync@V_lambda_3d81d97a07dd2c8e5e486d2580f17f18_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IAsyncCallbackDispatcher>(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned int v6; // edi

  v4 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *a1;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
           v5,
           &GUID_7702e77c_66f6_479b_af2b_e316cff5f814,
           a2);
  }
  else
  {
    *a2 = 0LL;
    v6 = -2147024809;
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v6;
}
