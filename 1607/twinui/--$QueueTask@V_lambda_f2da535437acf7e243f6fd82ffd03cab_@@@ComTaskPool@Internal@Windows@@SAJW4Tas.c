/*
 * XREFs of ??$QueueTask@V_lambda_f2da535437acf7e243f6fd82ffd03cab_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_f2da535437acf7e243f6fd82ffd03cab_@@@Z @ 0x18027FC14
 * Callers:
 *     ??$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_d043b2c3f8bd57e2c7491111eea4b64d_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_d043b2c3f8bd57e2c7491111eea4b64d_@@@Z @ 0x18027FCE4 (--$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@A.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800BD8AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_f2da535437acf7e243f6fd82ffd03cab_>(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  char *v5; // rdi
  char *v7; // rax
  char *v8; // rbx
  unsigned __int32 v9; // ebx
  char *v11; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  v7 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v7);
    v5 = v8;
    *(_QWORD *)v8 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f2da535437acf7e243f6fd82ffd03cab_>::`vftable';
    *((_OWORD *)v8 + 1) = *(_OWORD *)a4;
    *((_QWORD *)v8 + 4) = *(_QWORD *)(a4 + 16);
  }
  v11 = v5;
  v9 = Windows::Internal::ComTaskPool::RunTask(1u, a2, 0, 0, (__int64)v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  return v9;
}
