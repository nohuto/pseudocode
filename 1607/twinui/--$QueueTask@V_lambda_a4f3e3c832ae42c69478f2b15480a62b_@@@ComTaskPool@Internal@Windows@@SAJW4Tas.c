/*
 * XREFs of ??$QueueTask@V_lambda_a4f3e3c832ae42c69478f2b15480a62b_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_a4f3e3c832ae42c69478f2b15480a62b_@@@Z @ 0x18053D0A4
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_6779873119c4be26bad10a24f77fc848_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@wistd@@U23@U23@U23@U23@@wistd@@@details@2@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@2@U62@U62@U62@U62@@wistd@@UEAAX$$QEAPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@$$QEAK@Z @ 0x18053D900 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_6779873119c4be26bad10a24f77fc848_@@$0A@@wistd@@.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??4AgileGitPtr@@QEAAAEAV0@$$QEAV0@@Z @ 0x1800B4CF8 (--4AgileGitPtr@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_a4f3e3c832ae42c69478f2b15480a62b_>(
        __int64 a1,
        __int64 *a2)
{
  char *v3; // rdi
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned __int32 v7; // ebx
  char *v9; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v5 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a4f3e3c832ae42c69478f2b15480a62b_>::`vftable';
    v5[2] = 0LL;
    AgileGitPtr::operator=(v5 + 2, a2);
    v3 = (char *)v5;
  }
  v9 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, (__int64)v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v7;
}
