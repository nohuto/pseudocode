/*
 * XREFs of ??$QueueTask@V_lambda_7bf29596f9645d0911dd60e2d8c4e05c_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_7bf29596f9645d0911dd60e2d8c4e05c_@@@Z @ 0x18046043C
 * Callers:
 *     ??1CQosRecorder@@EEAA@XZ @ 0x180460930 (--1CQosRecorder@@EEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800A70D0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_7bf29596f9645d0911dd60e2d8c4e05c_::_lambda_7bf29596f9645d0911dd60e2d8c4e05c_ @ 0x180460558 (_lambda_7bf29596f9645d0911dd60e2d8c4e05c_--_lambda_7bf29596f9645d0911dd60e2d8c4e05c_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_7bf29596f9645d0911dd60e2d8c4e05c_>(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  struct Windows::Internal::IComPoolTask *v6; // rdi
  struct Windows::Internal::IComPoolTask *v7; // rax
  struct Windows::Internal::IComPoolTask *v8; // rbx
  unsigned int v9; // ebx
  struct Windows::Internal::IComPoolTask *v11; // [rsp+30h] [rbp-28h] BYREF

  v6 = 0LL;
  v7 = (struct Windows::Internal::IComPoolTask *)operator new(
                                                   (DirectUI *)0xD8,
                                                   (const struct std::nothrow_t *)&TLV::nothrow);
  v8 = v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v7);
    *(_QWORD *)v8 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7bf29596f9645d0911dd60e2d8c4e05c_>::`vftable';
    lambda_7bf29596f9645d0911dd60e2d8c4e05c_::_lambda_7bf29596f9645d0911dd60e2d8c4e05c_((char *)v8 + 16, a4);
    v6 = v8;
  }
  v11 = v6;
  v9 = Windows::Internal::ComTaskPool::RunTask(0, 2, a3, 0, v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v11);
  return v9;
}
