/*
 * XREFs of ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x180113488
 * Callers:
 *     ?OnIdleStateChanged@?$SessionIdleCallback@V_lambda_d51462a882575f844d514d7510b2bd27_@@@@UEAAJH@Z @ 0x18001BA80 (-OnIdleStateChanged@-$SessionIdleCallback@V_lambda_d51462a882575f844d514d7510b2bd27_@@@@UEAAJH@Z.c)
 *     _lambda_013c46c4876e793d779fba5076862f22_::operator() @ 0x18004BD3C (_lambda_013c46c4876e793d779fba5076862f22_--operator().c)
 *     _lambda_6175e87fa178b2ae2c0b636abea7d3fd_::operator() @ 0x1800C97AC (_lambda_6175e87fa178b2ae2c0b636abea7d3fd_--operator().c)
 *     ?OnMessage@?$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@UEAAJI_K_J@Z @ 0x180108DA0 (-OnMessage@-$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@UEAAJI_.c)
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@V_lambda_587ab2033dc5b1aed1eae36cec5be19f_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@6789@@Z @ 0x180110610 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Inte.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801154B0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     _lambda_d8c6eea96159d1ed2a3b1353873092c7_::operator() @ 0x18037B3F8 (_lambda_d8c6eea96159d1ed2a3b1353873092c7_--operator().c)
 * Callees:
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x1801134E0 (-Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

struct IInspectable **__fastcall ExperienceManagerUtils::AsStrong<IInspectable>(
        struct IInspectable **a1,
        Microsoft::WRL::Details::WeakReferenceImpl **a2)
{
  Microsoft::WRL::Details::WeakReferenceImpl *v3; // rcx
  int (*v4)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **); // rax

  *a1 = 0LL;
  v3 = *a2;
  if ( *a2 )
  {
    v4 = *(int (**)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **))(*(_QWORD *)v3 + 24LL);
    if ( v4 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
      Microsoft::WRL::Details::WeakReferenceImpl::Resolve(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a1);
    else
      ((void (__fastcall *)(Microsoft::WRL::Details::WeakReferenceImpl *, GUID *, struct IInspectable **))v4)(
        v3,
        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
        a1);
  }
  return a1;
}
