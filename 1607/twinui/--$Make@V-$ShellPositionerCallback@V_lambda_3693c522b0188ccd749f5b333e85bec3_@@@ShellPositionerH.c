/*
 * XREFs of ??$Make@V?$ShellPositionerCallback@V_lambda_3693c522b0188ccd749f5b333e85bec3_@@@ShellPositionerHelpers@@AEBV_lambda_3693c522b0188ccd749f5b333e85bec3_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$ShellPositionerCallback@V_lambda_3693c522b0188ccd749f5b333e85bec3_@@@ShellPositionerHelpers@@@12@AEBV_lambda_3693c522b0188ccd749f5b333e85bec3_@@@Z @ 0x180285684
 * Callers:
 *     ??$PerformCallbackOnView@V_lambda_3693c522b0188ccd749f5b333e85bec3_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_3693c522b0188ccd749f5b333e85bec3_@@@Z @ 0x1802857BC (--$PerformCallbackOnView@V_lambda_3693c522b0188ccd749f5b333e85bec3_@@@ShellPositionerHelpers@@YA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellPositionerCallback@@VFtmBase@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1801303BC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIShellPositionerCallback@@VFtmBase@23.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<ShellPositionerHelpers::ShellPositionerCallback<_lambda_3693c522b0188ccd749f5b333e85bec3_>,_lambda_3693c522b0188ccd749f5b333e85bec3_ const &>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShellPositionerCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v5 = &ShellPositionerHelpers::ShellPositionerCallback<_lambda_3693c522b0188ccd749f5b333e85bec3_>::`vftable'{for `IShellPositionerCallback'};
    v5[1] = &ShellPositionerHelpers::ShellPositionerCallback<_lambda_3693c522b0188ccd749f5b333e85bec3_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    v5[5] = *a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v5 + 5);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
