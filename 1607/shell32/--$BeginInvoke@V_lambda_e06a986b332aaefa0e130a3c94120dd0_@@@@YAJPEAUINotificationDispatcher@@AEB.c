/*
 * XREFs of ??$BeginInvoke@V_lambda_e06a986b332aaefa0e130a3c94120dd0_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_e06a986b332aaefa0e130a3c94120dd0_@@@Z @ 0x1803F0060
 * Callers:
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x1803F57D0 (-OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV-$CLocalSimpleArray@UTranslateR.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1803F1BC4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@VNil@Details@2.c)
 */

__int64 __fastcall BeginInvoke<_lambda_e06a986b332aaefa0e130a3c94120dd0_>(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rbx
  unsigned int v6; // edi

  v4 = (__int64 *)operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v4);
    *v5 = (__int64)&CDispatchNotification<_lambda_e06a986b332aaefa0e130a3c94120dd0_>::`vftable';
    v5[2] = *a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v5 + 2);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, v5);
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
