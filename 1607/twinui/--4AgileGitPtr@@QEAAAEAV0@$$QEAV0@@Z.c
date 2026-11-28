/*
 * XREFs of ??4AgileGitPtr@@QEAAAEAV0@$$QEAV0@@Z @ 0x1800B4CF8
 * Callers:
 *     ?TryBack@ViewWrapperBase@@UEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@@Z @ 0x18004C5E0 (-TryBack@ViewWrapperBase@@UEAAJPEAU-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desk.c)
 *     ?BackRequestComplete@ViewWrapperBase@@UEAAX_N@Z @ 0x18004C820 (-BackRequestComplete@ViewWrapperBase@@UEAAX_N@Z.c)
 *     ??$?0V_lambda_8c88eeafb0d3728f4af3bca946258bc6_@@@?$CTaskWrapper@V_lambda_8c88eeafb0d3728f4af3bca946258bc6_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_8c88eeafb0d3728f4af3bca946258bc6_@@@Z @ 0x18006239C (--$-0V_lambda_8c88eeafb0d3728f4af3bca946258bc6_@@@-$CTaskWrapper@V_lambda_8c88eeafb0d3728f4af3bc.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_f2f80eed96620f89d2d35c25cf898996_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@@details@2@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@2@U62@U62@U62@U62@U62@@wistd@@UEAAPEAV?$_Func_base@XAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@U_Nil@wistd@@U23@U23@U23@U23@U23@@2@PEAX@Z @ 0x180135D60 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_f2f80eed96620f89d2d35c25cf898996_@@$0A@@wistd@@V-$.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_6779873119c4be26bad10a24f77fc848_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@wistd@@U23@U23@U23@U23@@wistd@@@details@2@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@2@U62@U62@U62@U62@@wistd@@UEAAPEAV?$_Func_base@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@wistd@@U23@U23@U23@U23@@2@PEAX@Z @ 0x180135F20 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_6779873119c4be26bad10a24f77fc848_@@$0A@@wistd@@V-$.c)
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x180136F40 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     ??$?0V_lambda_7bb23ce5da3950e986819d58605c81e4_@@@?$CTaskWrapper@V_lambda_7bb23ce5da3950e986819d58605c81e4_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_7bb23ce5da3950e986819d58605c81e4_@@@Z @ 0x180285568 (--$-0V_lambda_7bb23ce5da3950e986819d58605c81e4_@@@-$CTaskWrapper@V_lambda_7bb23ce5da3950e986819d.c)
 *     ??$QueueTask@V_lambda_a4f3e3c832ae42c69478f2b15480a62b_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_a4f3e3c832ae42c69478f2b15480a62b_@@@Z @ 0x18053D0A4 (--$QueueTask@V_lambda_a4f3e3c832ae42c69478f2b15480a62b_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall AgileGitPtr::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rsi
  __int64 *result; // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  v4 = *a2;
  *a2 = 0LL;
  if ( *a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
  result = a1;
  *a1 = v4;
  return result;
}
