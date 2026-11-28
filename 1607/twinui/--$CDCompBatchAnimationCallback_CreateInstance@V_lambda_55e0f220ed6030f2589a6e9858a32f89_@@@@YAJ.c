/*
 * XREFs of ??$CDCompBatchAnimationCallback_CreateInstance@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@YAJV_lambda_55e0f220ed6030f2589a6e9858a32f89_@@PEAPEAUIDCompBatchAnimationCallback@@@Z @ 0x180014D8C
 * Callers:
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180010D10 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIDCompBatchAnimationCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180014A50 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIDCompBatchAnimationCallback@@VNil@Details@WRL@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDCompBatchAnimationCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180014AB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDCompBatchAnimationCallback@@VNil@Details@WRL@Microso.c)
 *     _lambda_55e0f220ed6030f2589a6e9858a32f89_::_lambda_55e0f220ed6030f2589a6e9858a32f89_ @ 0x180014C48 (_lambda_55e0f220ed6030f2589a6e9858a32f89_--_lambda_55e0f220ed6030f2589a6e9858a32f89_.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDCompBatchAnimationCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180014C80 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDCompBatchAnimationCallback@@VNil@De.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompBatchAnimationCallback_CreateInstance<_lambda_55e0f220ed6030f2589a6e9858a32f89_>(
        _QWORD *a1,
        _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, const GUID *, _QWORD *); // rax
  unsigned int Interface; // eax
  volatile int *v8; // rdx
  unsigned int v9; // edi
  __int64 (__fastcall *v10)(__int64, volatile int *); // rax

  *a2 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompBatchAnimationCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompBatchAnimationCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *(_QWORD *)v5 = &CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::`vftable';
    lambda_55e0f220ed6030f2589a6e9858a32f89_::_lambda_55e0f220ed6030f2589a6e9858a32f89_((_QWORD *)(v5 + 16), a1);
    *(_DWORD *)(v5 + 32) = 0;
    *(_DWORD *)(v5 + 36) = 0;
    *(_QWORD *)(v5 + 40) = 0LL;
    *(_DWORD *)(v5 + 48) = 0;
    v6 = **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v5;
    if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompBatchAnimationCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompBatchAnimationCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v5,
                    &GUID_53204493_9170_4f30_be0e_211392a4618e,
                    a2);
    else
      Interface = v6(v5, &GUID_53204493_9170_4f30_be0e_211392a4618e, a2);
    v9 = Interface;
    v10 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v5 + 16LL);
    if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompBatchAnimationCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDCompBatchAnimationCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v5,
        v8);
    else
      ((void (__fastcall *)(__int64))v10)(v5);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a1);
  return v9;
}
