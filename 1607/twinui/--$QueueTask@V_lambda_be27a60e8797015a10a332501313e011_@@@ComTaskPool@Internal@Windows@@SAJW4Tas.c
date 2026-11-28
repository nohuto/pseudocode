/*
 * XREFs of ??$QueueTask@V_lambda_be27a60e8797015a10a332501313e011_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_be27a60e8797015a10a332501313e011_@@@Z @ 0x180308678
 * Callers:
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180311D30 (-LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_MET.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_be27a60e8797015a10a332501313e011_::_lambda_be27a60e8797015a10a332501313e011_ @ 0x180309AA0 (_lambda_be27a60e8797015a10a332501313e011_--_lambda_be27a60e8797015a10a332501313e011_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_be27a60e8797015a10a332501313e011_>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  char *v6; // rdi
  char *v7; // rax
  char *v8; // rbx
  unsigned __int32 v9; // ebx
  char *v11; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  v7 = (char *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v7);
    *(_QWORD *)v8 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_be27a60e8797015a10a332501313e011_>::`vftable';
    lambda_be27a60e8797015a10a332501313e011_::_lambda_be27a60e8797015a10a332501313e011_(v8 + 16, a4);
    v6 = v8;
  }
  v11 = v6;
  v9 = Windows::Internal::ComTaskPool::RunTask(1u, 2u, a3, 0, (__int64)v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  return v9;
}
